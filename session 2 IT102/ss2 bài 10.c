#include<stdio.h>
#include<math.h>

int main (){
	int a = 12 , b = 6 , c = 9;
	float S;
	S = (sqrt(pow(a,2)+pow(b,2))/(c+1)+a*b/c-sqrt(fabs(a-b)+pow(c,2)));
	printf("%f",S);
	
	return 0;
}
