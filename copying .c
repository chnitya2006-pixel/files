#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp1,*fp2;
	char ch;
	fp1=fopen("movies.txt","r");
	if(fp1==NULL)
	{
		printf("File not exist");
		exit(0);
	}
	fp2=fopen("cinema.txt","w");
	if(fp2==NULL)
	{
		printf("File not created");
		exit(0);
	}
	while (!feof (fp1))
	{
		ch = fgetc(fp1);
		fputc(ch,fp2);
	}
	printf("File is copied");
	fclose(fp1);
	return 0;
}
