#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(   int n         ) {
	int i;
	if(n <= 1)
		return 0;
	for(i = 2; i <= sqrt(n); i++){
		
	
		if(n%i==0)
		return 0;
	}
	return 1;

	// write your code here...
	
	
}

// Function to check if a number is an Armstrong number
int is_armstrong( int n           ) {
	int temp, rem, sum = 0, digits;
	temp = n;
	if(n == 0)
		digits = 1;
	else
		digits = (int)log10(n) + 1;
	while(temp > 0)
		{
			rem = temp % 10;
			sum = sum + (int)pow(rem, digits);
			temp = temp /10;
			
		}
	if(sum == n)
		return 1;
	else
		return 0;
	// write your code here...
	
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
