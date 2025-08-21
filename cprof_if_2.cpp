#include <stdio.h>
int main()
{
    int a;
    printf("Enter a Number.");
    scanf("%d",&a);
    if(a%7)
        printf("%d is not divisible by 7.",a);
    else
        printf("%d is divisible by 7.",a);
}
