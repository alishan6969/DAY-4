#include <stdio.h>

int main() 
{
    int coin;

    printf("Enter 1 for Head or 0 for Tail: ");
    scanf("%d", &coin);

    if (coin == 1) 
	{
        printf("It's Head.");
    }
	 else
	 {
        printf("It's Tail.");
    }
    return 0;
  }


