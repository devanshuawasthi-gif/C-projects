
#include <stdio.h>
#include <math.h>
double division(double, double);
double modulus(int, int);
void print_menu();
int main() 
{
  int choice;
  double first, second, result;
  while(1) {
    print_menu();
    scanf("%d", &choice);
    if (choice == 7) 
    {
       break;
    }

    if (choice < 1 || choice > 7) 
    {
       printf(stderr, " Wrong choice( Please enter between 1 to 7)");
       continue;
    }

    printf("\n  Enter the FIRST number: ");
    scanf("%lf", &first);
    printf("  Now, Enter the SECOND number: ");
    scanf("%lf", &second);

    switch (choice)
    {
      case 1: 
        result = first + second;
        break;
      case 2: 
        result = first - second;
        break;
      case 3: 
        result = first * second;
        break;
      case 4: 
        result = division(first, second);
        break;
      case 5: 
        result = modulus(first, second);
        break;
      case 6: 
        result = pow(first, second);
        break;
    }
      if (!isnan(result)) 
    {
      printf("\n Yours calculation  is: %.2f", result);
      printf("\n       ----DESIGNED BY DEVANSHU-------");
    }
  };
  
}

double division(double a, double b) 
{
   if (b == 0) 
   {
       fprintf(stderr, "WRONG inputs for Division.");
       return NAN;
   }  else 
   {
     return a / b;
   }
}

double modulus(int a, int b) 
{
    if (b == 0) 
    {
        fprintf(stderr, "WRONG inputs for Modulus.");
        return NAN;
    }    else 
    {
        return a % b;
    }
}

void print_menu() 
{
  printf("\n\n---------------------------------");
  printf("\n  Welcome to MY calculator \n");
  printf("\n  Give me a following choice for your calculations :");
  printf("\n1. Addittion ");
  printf("\n2. Subtraction ");
  printf("\n3. Multiplication ");
  printf("\n4. Division ");
  printf("\n5. Modulus ");
  printf("\n6. Power  ");
  printf("\n7. Exit  ");
  printf("\nNow, enter your choice: ");
}