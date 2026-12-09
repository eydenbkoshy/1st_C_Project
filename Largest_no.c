#include<stdio.h>
int main(){
    int a,b,c,i;
    printf("Enter Three numbers: \n");
    scanf("%d%d%d",&a,&b,&c);
    if (a>=b && a>=c){
        printf("%d is the largest integer ",a);
    }
    else if (b>=a && b>=c){
        printf("%d is the largest integer ",b);
    }
    else{
        printf("%d is the largest integer ",c);
    }
    return 0;
}