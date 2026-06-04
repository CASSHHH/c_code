#include <stdio.h>
int main()
{
    int x;
    x=7;
    printf("%d",x);
    x=x+6;
    printf("\n%d",x);
    x=x-20;
    printf("\n%d",x);
    int y;
    y=5;
    x=2;
    printf("\n%d",x+y);
    printf("\n%d",x-y);
    x=x+y;
    printf("\n%d",x);
    x=5,y=3;
    printf("\n%d",x*y);
    printf("\n%d",x/y);
    int z= x+y+x-y+x*y-x/y;
    printf("\n%d",z);
    return 0;
}