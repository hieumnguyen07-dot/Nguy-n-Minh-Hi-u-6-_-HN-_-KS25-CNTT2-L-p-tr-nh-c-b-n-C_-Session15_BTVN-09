#include <stdio.h>

int phanTuXuatItNhat(int arr[], int n) {
	int freq[100];
	int i, j;
	
	for(i = 0; i < n; i++) {
		int dem = 0;
		for (j = 0; j < n; j++) {
			if(arr[i] == arr[j]) {
				dem++;
			}
		}
		freq[1] = dem;
	}
	int min = freq[0];
	int viTriMin = 0;
	
	for(i = 1; i < n; i++){
		if(freq[i] < min) {
			min = freq[i];
			viTriMin = 1;
		}
	}
	return arr[viTriMin];
}

int main(){
	int arr[100], n;
	
	printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int ketqua = phanTuXuatItNhat(arr, n);
    printf("Phan tu xuat hien it nhat trong mang la: %d\n", ketqua);

    return 0;
}
