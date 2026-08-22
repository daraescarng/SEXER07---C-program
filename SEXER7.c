#include <stdio.h>

int main() {

    int number, digit;
    int count = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    for(; number > 0; number = number / 10) {

        digit = number % 10;

        if(digit > 5) {
            count++;
        }
    }

    printf("Digits greater than 5 = %d", count);

    return 0;
}
