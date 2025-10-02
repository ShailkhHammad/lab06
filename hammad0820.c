#include <stdio.h>
int Q1(){
    int num;
    printf("enter a num: ");
    scanf("%d",&num);
    for(int i=num;i>=1;i--){
        printf("%d\n",i);
    }

}

int Q2(){
    int num1,num2,mul,div;
    mul=0;
    div=0;
    printf("enter num1: ");
    scanf("%d",&num1);
    printf("\nenter num1: ");
    scanf("%d",&num2);
// multiply
    for(int i=1;i<=num1;i++){
        mul+=num2;
    }
    printf("%d\n",mul);
//div
if(num2==0){
    printf("cannot divide by 0");
    return 0;
}
while(num1>=num2){
    div+=1;
    num1-=num2;
}
    printf("%d\n",div);
}


int Q3(){
    int num,last,first;
printf("enter a number: ");
scanf("%d", &num);
last=num%10;
while(num>10){
    num/=10;
}
first=num;

printf("%d",first+last);


}
int main(){
    //Q1();
//  Q2();
// Q3();
    return 0;
}