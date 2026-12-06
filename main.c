#include <stdio.h>

int main(void)
{
    int num;

    printf("数値を入力してください:");
    scanf("%d",&num);

    if(num<0){
        printf("範囲外\n");
    }else if (num<=9){
        printf("範囲内\n");
    }else{
        printf("範囲外\n");
    }
    
    return 0;
}