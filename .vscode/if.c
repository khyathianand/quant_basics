
#include <stdio.h>
int main()
{
    int a,b;
    printf("enter the values of a and b\n");
    scanf("%d",&a);
    scanf("%d",&b);
    if(a>b)
    {
        printf("a is greater");

    }
    else if(b>a)
    {
        printf("b is greater");
    }
    else 
    {
        printf("both are equal");

    }
    return 0;
}  