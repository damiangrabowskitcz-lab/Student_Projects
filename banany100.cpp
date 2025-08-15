#include <iostream>
#include <cstdio>
#include <cmath>
#include <string>

#define MAX_N 250
using namespace std;
int i, n, a, j, k,c,d;
char drzewo[MAX_N][MAX_N];
int tree[MAX_N][MAX_N];
int tab[2][2];
int namiary[2][MAX_N];
int banana;
int suma;
string tymek;

void kreacja_drzew()
{
	scanf_s("%1c", &drzewo[0][0]);
	getline(cin, tymek);
	for (j = 0; j < a; j++)
	{
		for (k = 0; k < a; k++)
		{
			drzewo[j][k] = tymek[j * a + k];
		}
	}
}
void sprawdzanie_drzew()
{
	for (i = 0; i < a; i++)
	{tree[i][i] = 0;
		for (j = 0; j < a; j++)
		{
			tree[i][i] = tree[i][i] + (drzewo[i][j]-48) * (drzewo[j][i]-48);			
		}
	}
}
void sprawdzanie_bananowca()
{
	k = 0;
	banana = 0;
	for (i = 0; i < a; i++)
	{
		if ((tree[i][i] > 1) && (k == 0))
		{	c=0;
			d=0;
			tab[0][0] = tree[i][i];
			tab[0][1] = 1;
			namiary[0][c]=i;
			c++;
			k += 1;
			continue;
		}
		if ((tree[i][i] > 1) && (k == 1))
		{
			if (tree[i][i] == tab[0][0])
			{
				tab[0][1] += 1;
				namiary[0][c]=i;
				c++;
			}
			else
			{
				tab[1][0] = tree[i][i];
				tab[1][1] = 1;
				namiary[1][d]=i;
				d++;
				k++;
			}
			continue;
		}
		if ((tree[i][i] > 1) && (k >= 2))
		{
			if (tree[i][i] == tab[0][0])
			{
				tab[0][1] += 1;
				namiary[0][c]=i;
				c++;
				continue;
			}
			if (tree[i][i] == tab[1][0])
			{
				tab[1][1] += 1;
				namiary[1][d]=i;
				d++;
				continue;
			}
			else
			{
				k++;
				banana = 0;
				break;
			}
		}
	}
	if ((k == 1) && (tab[0][1] == 1))
	{
		banana = tab[0][0];
	}
	if ((k == 1) && ((tab[0][1] - 1) == tab[0][0]))
	{
		banana = tab[0][0] * (tab[0][0] - 1);
	}
	if ((k == 1) && (tab[0][1] == tab[0][0]))
	{
		banana = 0;
	}
	if ((k == 1) && ((tab[0][1] - 2) >= tab[0][0]))
	{
		banana = 0;
	}
	if ((k == 2) && ((tab[0][0] == tab[1][1]) && (tab[0][1] == 1)))
	{
		banana = tab[0][0] * (tab[1][0] - 1);
	}
	if ((k == 2) && ((tab[1][0] == tab[0][1]) && (tab[1][1] == 1)))
	{
		banana = tab[1][0] * (tab[0][0] - 1);
	}
	if (a == 2)
	{
		banana = 2;
	}
}
	

void wyrzut_bananów()
{	
	if (k==2)
	{
		if(c>d)
		{
		for(i=0;i<c-1;i++)
		{
		for(j=i+1;j<c;j++)		
		{
		if(drzewo[namiary[0][j]][namiary[0][i]]==49)
		{banana=0;}
		}
		}
		}
		if(d>c)
		{
		for(i=0;i<d;i++)
		{
		for(j=i+1;j<d;j++)		
		{
		if(drzewo[namiary[1][j]][namiary[1][i]]==49)
		{banana=0;}
		}
		}
		}
	}	
	printf("%d",banana);
	if (banana>0)
	{
		printf(" bananas :)\n");
	}
	else
	{
		printf(" bananas :(\n");
	}
	/*for (j = 0; j < a; j++)
	{
		for (k = 0; k < a; k++)
		{
			cout << drzewo[j][k] << " ";
			if ((k + 1) == a)
			{
				cout << endl;
			}
		}
	}*/
}

int main()
{
	scanf_s("%d", &n);
	while (n > 0)
	{
		scanf_s("%d", &a);
		kreacja_drzew();			
		sprawdzanie_drzew();
		sprawdzanie_bananowca();		
		wyrzut_bananów();
		n--;
	}
	return 0;
}