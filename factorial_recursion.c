#include<stdio.h>

int fac_rec(int n){
    if (n==0){
        return 1;
    }
    else if(n==1){
        return 1;
    }
    else{
        return n*fac_rec(n-1);
    }

}

int main(){
    int n;
    printf("enter a number for factorial\n");
    scanf("%d",&n);
    if(n<0){
        printf("enter positive integers only\n");
    }
    else{
        printf("%d",fac_rec(n));
    }
}