#include <stdio.h>
int main (){
	int n; 
	double sum = 0.0, result;
	//Nhap so nguyen duong n > 1 
	printf ("nhap n (>1):") ;
	scanf ("%d",&n);
	// Kiem tra dieu kien n >1
	if (n <= 1) {
        printf("Vui long nhap n > 1!\n");
        return 1;
    }
    
    // Tính t?ng các b?nh phýõng t? 1 ð?n n
    for (int k = 1; k <= n; k++) {
        sum += k * k;
    }
    
    // Tính giá tr? A = 1 / sum
    result = 1.0 / sum;
    
    // In k?t qu? v?i 5 ch? s? th?p phân
    printf("A = %.5f\n", result);
    
    return 0;
	 
} 
