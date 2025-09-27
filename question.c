#include <stdio.h>

int main() {
    int num, reversed = 0;

    // Prompt user for a 3-digit number
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    // Check if the number is a 3-digit number
    if (num < 100 || num > 999) {
        printf("Invalid input! Please enter a 3-digit number.\n");
        return 1;
    }

    // Reverse the digits
    while (num != 0) {
        reversed = reversed * 10 + num % 10;
        num /= 10;
    }

    // Display the reversed number
    printf("Reversed number: %d\n", reversed);

    return 0;
}
