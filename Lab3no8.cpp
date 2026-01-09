#include <stdio.h>

int main (){
	int h,m,s;
	int Nm;
	
	scanf("%d:%d:%d", &h, &m, &s);
	printf("hour:%d\nminute:%d\nsecond:%d\n", h, m, s);
	
	int t = (h*3600)+(m*60)+s;
	printf("\nNext minutes: ");
	scanf("%d", &Nm);
	t = t + (Nm*60);
	h = t / 3600;
	t = t - (h*3600);
	m = t / 60;
	t = t - (m*60);
	
	if(m > 60){
		h = h + (m/60);
		m = m % 60;
	}
	if(h >= 24){
		h = h %24;
	}
	printf("hour:%d\nminute:%d\nsecond:%d\n",h,m,t);
	
	}
