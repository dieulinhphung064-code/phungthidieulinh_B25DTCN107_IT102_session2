#include<stdio.h>

int main() {
    int n = 12345;          // Khai bao va khoi tao biên
    int reversed = 0;       // Bien luu ket qua
    int last_digit;         // Bien luu chu so cuoi

    // Dung vong lap de dao nguoc so
    while (n > 0) {
       last_digit = n % 10;             // Lay chu so cuoi cùng
       reversed = reversed * 10 + last_digit;  // Ghep vao ket qua
       n = n / 10;                      // Bo chu so cuoi cung
    }

    printf("So dao nguoc la: %d\n", reversed);

    return 0;
}
