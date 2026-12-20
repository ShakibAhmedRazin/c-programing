#include<stdio.h>
int main()
{
    int rev , n;
    printf("Enter input the value :");
    scanf("%d",&n);
    while (n!= 0){
        int last = n%10;
         rev = rev * 10 + last;
        n=n/10;
    }
    printf("%d",rev);
    return 0;
}
