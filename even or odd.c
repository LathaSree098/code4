#include<stdio.h>
int main()
{
    int val,num;
    printf("Enter a value:");
    scanf("%d",&val);
    num=val%2;
    if(num==0)
    {
        printf("%d is even number",val);
    }
    else
    {
        printf("%d is odd number",val);
    }
    
}    
    
