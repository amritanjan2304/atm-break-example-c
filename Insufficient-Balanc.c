#include<stdio.h>
int main(){
    int balance;
    while(1){
    printf("Enter your withdrawal amount\n");
    scanf("%d", &balance);

    if(balance<2000){
        printf(" sorry, Insufficient Balance\n");
    }else if (balance >2000 ){
        printf("Collect your cash\n");
        break;
        
    }
    else {
        printf("Invalid input\n");
    }
    return 0;
}
}
    

    

