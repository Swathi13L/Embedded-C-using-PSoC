
#include <stdio.h>

int main()
{
    int num, comp;

    printf("Enter any number between 0-255: ");
    scanf("%d", &num);

    if(num < 0 || num > 255)
    {
        printf("Invalid number");
        return 0;
    }

    printf("Original binary: ");

    for(int i = 7; i >= 0; i--)
    {
        printf("%d", (num >> i) & 1);
    }

    comp = (~num) & 0xFF;

    printf("\nComplemented binary: ");

    for(int i = 7; i >= 0; i--)
    {
        printf("%d", (comp >> i) & 1);
    }

    printf("\n");

    return 0;
}


