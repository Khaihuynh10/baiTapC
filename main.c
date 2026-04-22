#include <stdio.h>
#include <stdlib.h>

int main() {
    char ten[50];
    int tuoi;
    char gioiTinh;
    float thuNhap;

    // Nh?p tên (có kho?ng tr?ng)
    printf("Nhap ten: ");
    scanf(" %[^\n]", ten);

    // Nh?p tu?i
    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    // Nh?p gi?i tính
    printf("Nhap gioi tinh (M/F): ");
    scanf(" %c", &gioiTinh);

    // Nh?p thu nh?p
    printf("Nhap thu nhap: ");
    scanf("%f", &thuNhap);

    // In k?t qu?
    printf("\n--- Thong tin ban vua nhap ---\n");
    printf("Ten: %s\n", ten);
    printf("Tuoi: %d\n", tuoi);
    printf("Gioi tinh: %c\n", gioiTinh);
    printf("Thu nhap: %.2f\n", thuNhap);

    return 0;
}
