//Ayesha is interested in knowing the names of different countries. She wants a list of countries by just
//giving a starting and ending letter.

#include <stdio.h>
int main(){
	char startletter, endLetter ;
	printf("Please enter the starting letter: ");
	scanf(" %c", &startletter);
	printf("Please enter the ending letter: ");
	scanf(" %c", &endLetter);
	switch (startletter)
		{
		case 'A':
		case 'a':
			switch(endLetter){
				case'a':
				case'A':
					printf("Algeria\n Albania\n Alaska\n");
				break;
				
				case'n':
				case'N':
					printf("Afghanistan\n");
				break;
				
				default:
					printf("No such country1\n");
				break;
	}	break;
			
		
		
		
		case 'b':
		case 'B':
				switch(endLetter){
				    case'a':
				    case'A':
					    printf("Bosnia\n Barnia\n Belnia\n");
				    break;
				
				    case'm':
				    case'M':
					    printf("Belgium\n");
				    break;
				
				    default:
					  printf("No such country2\n");
				
					break;
				}
					
		break;
		
			
 		default:
 		     printf("no such country3");	
 		break;
		}	
			
					
			
		
		
	}

