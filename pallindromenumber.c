#include <stdio.h>

int main()
{
    int num, originalNum, reversedNum = 0, remainder;

    printf("=================================\n");
    printf("   Palindrome Number Checker\n");
    printf("=================================\n");

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    while (num != 0)
    {
        remainder = num % 10;
        reversedNum = reversedNum * 10 + remainder;
        num = num / 10;
    }

    if (originalNum == reversedNum)
    {
        printf("\nResult: %d is a Palindrome Number.\n", originalNum);
    }
    else
    {
        printf("\nResult: %d is NOT a Palindrome Number.\n", originalNum);
    }

    return 0;
}
