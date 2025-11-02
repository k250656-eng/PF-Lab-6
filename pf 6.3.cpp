#include <stdio.h>
int main (){
	int vowels=0, consonants=0;
	char c, ans;
    
    
    do {
	printf("enter a single character:  ");
    scanf(" %c", &c);
    
    if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U'){
    	vowels++;
	}
	
	else {consonants++;
	}
	printf("Do you want to continue? (y for yes / n for no):  ");
    scanf(" %c", &ans); 
}
    
    while (ans=='y');
    

		printf("\ntotal number of vowels entered are: %d", vowels);
   	printf("\ntotal number of consonants entered are: %d", consonants);
	
   	
	
}

