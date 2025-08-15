#include <iostream>
#include <cstdio>
#include <cmath>
#define MAX_N 1000

using namespace std;

char macierz[MAX_N][MAX_N] = { 0 };
int matryca[MAX_N][MAX_N] = { 0 };
int w;//wierzchołki
int s;//ściany
int lws;//liczba wierzchołków na ścianie
int a[MAX_N];//wierzchołki ściany
int n;//liczba figur
int c;//cykle
int i, j, k;//zmienne globalne potrzebne do pętli i przeliczeń
int suma;// zliczanie potencjalnych cykli

int tworzenie_macierzy()
{
	for (i=0; i<500; i++)
	{
		for (j=0; j<500; j++)
		{
			macierz[i][j]=1;
			macierz[i][999-j]=1;
			macierz[999-i][j]=1;
			macierz[999-i][999-j]=1;
		}
	}
return 0;
}

int czyszczenie(int w)
{
	for (i = 0; i < w; i++)
	{
		for (j = (i + 1); j < w; j++)
		{
			if (macierz[i][j] == 0)
			{
				macierz[i][j] = 1;
				macierz[j][i] = 1;
			}
		}
	}
	return 0;
}

void przekatne()
{	
	for(i=0; i<w; i++)
	{
	macierz[i][i]=0;
	}
	scanf("%d", &s);
	do
	{
		scanf("%d", &lws);
		for (j = 0; j < lws; j++)
		{
			scanf("%d", &a[j]);
		}
		for (j = 0; j < lws - 1; j++)
		{
			for (k = j + 1; k < lws; k++)
			{
				if (macierz[a[j]][a[k]] == 1)
				{
					macierz[a[j]][a[k]] = 0;
					macierz[a[k]][a[j]] = 0;
				}
			}
		}	
		--s;
	} while (s > 0);
}
void cykle()
{
	
	for(i=0;i<w;i++)
	{
		for(j=i+1; j<w; j++)
		{
		matryca[i][j]=0;
			for(k=0; k<w; k++)
			{
			matryca[i][j]=matryca[i][j]+(macierz[i][k]*macierz[k][j]);
			}
		}
	}
	c=0;
	for(i=0;i<w;i++)
	{
		for(j=i+1;j<w;j++)
		{			
			suma=matryca[i][j]*(matryca[i][j]-1)/2;
			c+=suma;
		}
	}
	c/=2;
}

int main()
{
	tworzenie_macierzy();
	scanf("%d", &n);
	while (n > 0)
	{
		scanf("%d", &w);
		czyszczenie(w);
		przekatne();		
		cykle();
		printf("%d\n", c);		
		--n;
	}
	return 0;
}
