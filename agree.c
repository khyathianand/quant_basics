#include <stdio.h>
int main(void)
{
    char c;
    printf("enter your choice (y/n)");
    scanf("%c",&c);
    printf("You entered: %c\n", c);
    if(c=='y')
    {
        printf("you entered yes\n");
    }
    else if(c=='n')
    {
        printf("you entered no\n");
    }
    else 
    {
        printf("i dont understand");
    }
    return 0;
}

    
