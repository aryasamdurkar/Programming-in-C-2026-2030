#include<stdio.h>
#include<math.h>
int main(){
	double a, b, c;
	
	printf("Enter coefficients a, b and c: ");
	scanf("%lf %lf %lf", &a, &b, &c);
	double discriminant = (b * b) - (4 * a * c);
	if(discriminant > 0){
		 double root1 = (-b + sqrt(discriminant)) / (2*a);
		 double root2 = (-b - sqrt(discriminant)) / (2*a);
		
		printf("root1 = %.2f and root2 = %.2f", root1, root2);
	} else if(discriminant == 0){
		double root = -b / (2*a);
		if(root == 0){
			root = 0.0;
		}
	
		printf("root1 = root2 = %.2f", root);
	}else {
		double realpart = -b / (2 * a);
		double imaginarypart = sqrt(-discriminant) / (2 * a);
		if(realpart == 0){
			realpart = 0.0;
			
		}
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", realpart, imaginarypart, realpart, imaginarypart);
	}
	
	return 0;
}


