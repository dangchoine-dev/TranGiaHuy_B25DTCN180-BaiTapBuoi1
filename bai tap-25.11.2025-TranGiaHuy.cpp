#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char matId[20];
    char name[50];
    int qty;
    char unit[20];
    int status;
} Material;

Material materials[MAX];
int materialCount = 0;

int findMaterialIndex(char matId[]) {
    for (int i = 0; i < materialCount; i++) {
        if (strcmp(materials[i].matId, matId) == 0) return i;
    }
    return -1;
}

void createMaterial() {
    Material m;
    printf("Nhap ma vat tu: "); scanf("%s", m.matId);
    if (strlen(m.matId) == 0 || findMaterialIndex(m.matId) != -1) {
        printf("Them moi vat tu that bai\n");
        return;
    }
    printf("Nhap ten vat tu: "); scanf(" %[^\n]", m.name);
    printf("Nhap so luong ton kho: "); scanf("%d", &m.qty);
    if (m.qty < 0) { printf("Them moi vat tu that bai\n"); return; }
    printf("Nhap don vi: "); scanf("%s", m.unit);
    if (strlen(m.unit) == 0 || strlen(m.name) == 0) {
        printf("Them moi vat tu that bai\n");
        return;
    }
    m.status = 1;
    if (materialCount >= MAX) {
        printf("Them moi vat tu that bai\n");
        return;
    }
    materials[materialCount++] = m;
    printf("Them moi vat tu thanh cong\n");
}

void updateMaterial() {
    char matId[20];
    printf("Nhap ma vat tu can cap nhat: "); scanf("%s", matId);
    int index = findMaterialIndex(matId);
    if (index == -1) {
        printf("Vat tu %s khong ton tai trong danh sach\n", matId);
        return;
    }
    char name[50], unit[20];
    int qty;
    printf("Nhap ten vat tu moi: "); scanf(" %[^\n]", name);
    printf("Nhap so luong ton kho moi: "); scanf("%d", &qty);
    printf("Nhap don vi moi: "); scanf("%s", unit);
    if (strlen(name) == 0 || strlen(unit) == 0 || qty < 0) {
        printf("Cap nhat vat tu that bai\n");
        return;
    }
    strcpy(materials[index].name, name);
    materials[index].qty = qty;
    strcpy(materials[index].unit, unit);
    printf("Cap nhat vat tu %s thanh cong\n", matId);
}

void showMenu() {
    printf("\n=========== MENU QUAN LY VAT TU ===========\n");
    printf("1. Them vat tu moi\n");
    printf("2. Cap nhat vat tu\n");
    printf("0. Thoat chuong trinh\n");
    printf("Nhap lua chon cua ban: ");
}

int main() {
    int choice;
    do {
        showMenu();
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                createMaterial();
                break;
            case 2:
                updateMaterial();
                break;
            case 0:
                printf("Da thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);
    return 0;
}

