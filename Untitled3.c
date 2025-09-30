#include <stdio.h>
int main(){
	int num1, num2, num3;
	printf("Please enter your number 1: ");
	scanf("%d", &num1);
	printf("Please enter your number 2: ");
	scanf("%d", &num2);
	printf("please enter your number 3: ");
	scanf("%d", &num3);
	
	if (num1 > num2){
		if (num1 > num3){
			printf("%d is the greatest number", num1);
		}else{
			printf("%d is the greatest", num3);
		}
		
		
	}
	else{
		if (num2 > num3){
			printf("%d is the greatest", num2);
		}else{
			printf("%d is the greatest", num3);
		}
		
	}
	
}

