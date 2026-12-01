#include <stdio.h>

int main(){
	int n, i, m, x, j;
	scanf("%d", &n);
	while(n--){
		scanf("%d", &x);
		if (x % 2 == 0) printf("no\n");
		else {
			printf("yes\n");
			m = x * 2;
			for (i = 1; i <= x; i += 2){
				printf("%d %d\n", i, m);
				m--;
			}
			for (j = 2; j < x; j += 2) {
				printf("%d %d\n", m, j);
				m--;
			}
		}
	}
	return 0;
}
