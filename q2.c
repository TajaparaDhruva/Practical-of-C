#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the a and b:");
    scanf("%d %d",&a,&b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("a is:%d\n",a);
    printf("b is:%d\n",b); 
    return 0;
}