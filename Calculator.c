#include<stdio.h>
#include<math.h>
double division(double , double);
int modulus (int a, int b);
void print_menu();
int main(){
    int choice ;
    double first,second,result;
    while(1) {
        print_menu();
        scanf("%d", &choice);
        if(choice == 7){
            break;
        }
        
        if (choice <1 || choice >7){
            fprintf(stderr,"Invalid Menu choice. ");
            continue;
        }
        printf(" \n Please enter first  number: ");
        scanf("%lf" , &first);
        printf(" Now enter second number :");
        scanf("%lf", &second);

        switch (choice)
        {
        case 1 : //ADD
            result= first+second ;
            break;
        case 2 : //Subtract
            result= first-second ;
            break;
        case 3 : //multiply
            result= first*second ;
            break;
        case 4 : //divide
            result= division(first , second);
            break;
        case 5 : //modulus
            result= modulus (first ,second) ;
            break;
        case 6 : // power
            result= pow(first , second) ;
            break;    
     }
     if ( !isnan (result)){
        printf("\n Result of operation is : %.2f",result);
     }
 };

  return 0;
}
double division(double a , double b) {
    if (b == 0){
        fprintf(stderr, "Invalid Argument for Division");
        return NAN;
    }else{
        return a / b;
    }
}

int modulus (int a, int b){
    if (b  == 0){
        fprintf(stderr , "Invalid Argument for Modulus");
        return NAN;
    }else {
        return a % b ;
    }
}
void print_menu () {
  printf("\n\n------------------\n");
  printf(" Welcome to simple calculator \n");
  printf("\n choose one of the following option :  ");
  printf("\n1. Addition");
  printf("\n2. Subtraction");
  printf("\n3. Multiplication");
  printf("\n4. Divide");
  printf("\n5. Modulus");
  printf("\n6. Power");
  printf("\n7. Exit");
  printf(" \n Now, enter your choice: ");
}