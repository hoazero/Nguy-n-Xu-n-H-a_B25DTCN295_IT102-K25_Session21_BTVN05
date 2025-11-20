#include <stdio.h>
#include <string.h>

struct Product{
	char name[50];
	float price;
	int quantity;
};

int main (){
	struct Product products[5];
	for(int i = 0; i < 5; i++){
		printf("Nhap ten sp: ");
		fgets(products[i].name, sizeof(products[i].name), stdin);
		products[i].name[strcspn(products[i].name, "\n")] = '\0';
		
		printf("Nhap gia sp: ");
		scanf("%f", &products[i].price);
		
		printf("Nhap so luong sp: ");
		scanf("%d", &products[i].quantity);
		getchar();
	}
	
	printf("\n");
	for(int i = 0; i < 5; i++){
		printf("ten : %s\ngia: %.2f\nso luong: %d\n", products[i].name,products[i].price,products[i].quantity);
		
	}
	
	int sum = 0;
	for(int i = 0; i < 3; i++){
		sum += products[i].price*products[i].quantity;
	}
	
	printf("Tong gia la %d", sum);
	return 0;
}
