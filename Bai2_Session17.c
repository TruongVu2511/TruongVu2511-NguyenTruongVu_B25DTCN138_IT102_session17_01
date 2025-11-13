#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int choice;

    printf("Chon kieu chuyen doi:\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon cua ban: ");
    scanf("%d", &choice);
    getchar();

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    switch (choice) {
        case 1:
            for (int i = 0; str[i] != '\0'; i++) {
                if (str[i] >= 'a' && str[i] <= 'z') {
                    str[i] = str[i] - ('a' - 'A');
                }
            }
            printf("Chuoi sau khi chuyen thanh chu hoa: %s\n", str);
            break;

        case 2:
            for (int i = 0; str[i] != '\0'; i++) {
                if (str[i] >= 'A' && str[i] <= 'Z') {
                    str[i] = str[i] + ('a' - 'A');
                }
            }
            printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
            break;

        default:
            printf("Lua chon khong hop le\n");
    }

    return 0;
}

