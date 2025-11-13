#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int IsPalindrome = 1;

    printf("Nhap vao chuoi: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            IsPalindrome = 0;
            break;
        }
    }

    if (IsPalindrome){
        printf("La palindrome\n");
    }else{
        printf("Không phai palindrome\n");
    }
    return 0;
}

