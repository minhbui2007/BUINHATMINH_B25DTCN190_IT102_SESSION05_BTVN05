#include <stdio.h>

int main() {
    float a, b, ketQua;
    char op;

    printf("Nhap so thu nhat: ");
    scanf("%f", &a);
    printf("Nhap so thu hai: ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op); // có kho?ng tr?ng tru?c %c d? b? qua ký t? xu?ng dòng

    switch (op) {
        case '+':
            ketQua = a + b;
            printf("Ket qua: %.2f\n", ketQua);
            break;
        case '-':
            ketQua = a - b;
            printf("Ket qua: %.2f\n", ketQua);
            break;
        case '*':
            ketQua = a * b;
            printf("Ket qua: %.2f\n", ketQua);
            break;
        case '/':
            if (b == 0)
                printf("Loi: Khong the chia cho 0.\n");
            else {
                ketQua = a / b;
                printf("Ket qua: %.2f\n", ketQua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le.\n");
    }

    return 0;
}
