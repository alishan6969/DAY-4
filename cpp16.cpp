#include <stdio.h>
int main() 
{
    int roll;
    printf("Enter roll number: ");
    scanf("%d", &roll);

    if (roll == 100)
    {
        printf("Roll number 100 is present.");
    }
    if (roll != 100) 
	{
        printf("Roll number 100 is absent.");
    }

    return 0;
}

