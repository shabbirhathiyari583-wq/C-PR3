#include <stdio.h>
#include <conio.h>

// --------------------------------------- 1. ---------------------------------------

int main()
{
     printf("\n\nEvery second alphabet from a to z:\n");
    char ch;
    for (ch = 'b'; ch <= 'z'; ch += 2)
    {
        printf("%c \n", ch);
    }
   
// --------------------------------------- 2. ---------------------------------------

    int num;
    printf("\nEnter a number:");
    scanf("%d", &num);
    int original = num;
    int reverse = 0;

    while (num != 0)
    {
        reverse = reverse * 10 + num % 10;
        num /= 10;
    }
    printf("reverse number is : %d \n\n", reverse);
       
// --------------------------------------- 3. ---------------------------------------

    int DIGIT;
    int firstDigit, lastDigit;

    printf("\nEnter a number:");
    scanf("%d", &DIGIT);
    firstDigit = DIGIT;
    lastDigit = DIGIT % 10;
    while (firstDigit >= 10)
    {
        firstDigit /= 10;
    }
    printf("First digit: %d", firstDigit);
    printf("\nLast digit: %d\n\n", lastDigit);

    // --------------------------------------- 4. ---------------------------------------

    int number;
    int i;
    printf("start press any key :");
    scanf("%d", &number);
    printf("\nPrime numbers between 1 to 100 are:\n");
    for (int i = 0; i <= 100; i++)
    {
        int isPrime = 1;
        for (int j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                isPrime = 0;
                break;
            }
        }
        if (isPrime && i > 1)
        {
            printf("%d \n", i);
        }
    }
    return 0;
}