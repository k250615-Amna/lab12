#include <stdio.h>
#include <stdlib.h>
int main(){
	int n,i,add;
	char choice;
	printf("How many elements do you want to store?: ");
	scanf("%d", &n);  //taking input from the user (will decide the number of bytes allocated
	
	int *num;
	num = calloc(n , sizeof(int));
	if(num!=NULL){
		printf("Memory allocation was succesfull\n");  //if no memory allocated it will exit
	}else{
		return 0;
	}
	for(i=0;i<n;i++){
		printf("Number %d is = %d\n", i+1,num[i]); //printing the array values should be initialized to zero
	}
	
	for(i=0;i<n;i++){
		printf("Enter number %d: ",i+1);
		scanf("%d", &num[i]);  //user input for each number
	}
	for(i=0;i<n;i++){
		printf("Number %d is = %d\n", i+1,num[i]); //printing the array
	}
	
	printf("Do you want to store more elements (y/n): ");  //input for entering more values
	scanf(" %c",&choice);
	if(choice=='y'){
		printf("How many elements do you want to add?: ");
		scanf("%d", &add);
		num = realloc(num,(n+add)*sizeof(int));  //re allocation/enlargement of previous array
		if(num!=NULL){
			printf("Memory allocation is successful\n");  
		}
		else{
			return 0;  //function exited if memory wasnt allocated
		}
		for(i=n;i<n+add;i++){
			printf("Enter number %d: ",i+1);
			scanf("%d",&num[i] );    //input for additional elements
		}
		for(i=0;i<add+n;i++){
			printf("Number %d: %d\n",i+1,num[i] );  //printing complete array
		}		
	}
	else{
		free(num);
		printf("Memory used is now free");  //if user does not want to enter additional elememts the memory allocated 
		                                                 //previously is freed
		return;
	}	
	free(num);
	printf("Memory used is now free");  //after execution memory that  was used is freed
}
