#include<stdio.h>
int main(){
    int a,b,choice,add,sub,mul;
    float div;
    printf("Enter two number\n");
    scanf("%d %d",&a,&b);
    printf("==============CALCULATOR===============\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");
    printf("Enter your choice\n");
    scanf("%d",&choice);
    
    switch(choice) {   // <-- ye { missing tha
        case 1:
            add=a+b;
            printf("RESULT=%d",add);
            break;
        case 2:
            sub=a-b;
            printf("RESULT=%d",sub);
            break;
        case 3:
            mul=a*b;
            printf("RESULT=%d",mul);
            break;
        case 4:
            if(b!=0){
                div=(float)a/b;
                printf("RESULT=%f",div);
            }
            else{
                printf("Division by zero is not possible");
            }
            break;
        default:
            printf("Invalid choice");
    }   // <-- ye } bhi missing tha
    
    return 0;
}
