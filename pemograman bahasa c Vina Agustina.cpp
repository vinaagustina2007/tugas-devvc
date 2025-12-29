#include <stdio.h>

int main() {
	int A[12] = {60, 80, 55, 90, 75, 40, 50, 85, 70, 65, 45, 55};
	int B[12], C[12];
	int i, sum = 0;
	int b = 0, c = 0;
	float rata;
	
	// Menghitung jumlah dan rata-rata
	for(i = 0; i< 12; i++) {
		sum += A[i];
	}
	rata = (float)sum / 12;
	
	//Memindahkan nilai ke array B dan C
	for(i = 0; i< 12; i++) {
		if (A[i] > rata) {
		   	 B[b++] = A[i];
		} else if(A[i] < rata) {
			 C[c++] = A[i];
		}
	}
	
	//Menampilkan array A
	printf("Array A:\n");
	for(i = 0; i< 12; i++) {
		printf("%d ", A[i]);
	}
	
	//Menampilkan array B
	printf("\n\nArray B (lebih dari rata-rata):\n");
	for(i = 0; i< b; i++) {
		printf("%d ", B[i]);
	}
	
	//Menampilkan array C
	printf("\n\nArray C (kurang dari rata-rata):\n");
	for(i = 0; i< c; i++) {
		printf("%d ", C[i]);
	}
	
	printf("\n\nRata-rata = %.2f\n", rata);
	
	return 0;
}
