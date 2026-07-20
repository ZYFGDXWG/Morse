/*
**SPDX-FileCopyrightText: 2026 FRLT <FRLT_Codeberg@163.com>
**SPDX-License-Identifier: GPL-3.0-only
*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define SET_LETTER 26
#define SET_NUMBER 10
#define SET_CHAR 17
#define CINCH_LONG 7
#define CINCH_IF_LONG 6
#define MORSE_LIST_LONG 53
#define MORSE_CHAR_LIST_LONG 17
#define LIST_LONG 5
#define FIRST_LETTER 0
#define FIRST_NUMBER 26
#define FIRST_CHAR_FROM 0
#define FIRST_CHAR_TO 36
#define CIN_LIST 0
#define IFCIN_LIST 1
#define BOOLS_LIST 1
#define IFIN_LIST 2
#define COUNT_I_LIST 3
#define COUNT_J_LIST 4
#define STD_MORSE_LIST_LETTER_LONG 4
struct Struct
{
	static const char*const morse_list[MORSE_LIST_LONG];
	static const char morse_char_list[MORSE_CHAR_LIST_LONG];
	static unsigned char morse_static_cinch[CINCH_LONG];
	static unsigned char list[LIST_LONG];
	size_t size;
	size_t count;
};
const char*const Struct::morse_list[MORSE_LIST_LONG]=
{
	".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.",
	"---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--..",
	"-----",".----","..---","...--","....-",".....","-....","--...","---..","----.",
	"--..--",".-.-.-","..--..",".----.","-.-.--","-..-.","-.--.","-.--.-",
	".-...","---...","-.-.-.","-...-",".-.-.","-....-","..--.-",".-..-.",".--.-."
};
const char Struct::morse_char_list[MORSE_CHAR_LIST_LONG]=
{
	',','.','?','\'','!','/','(',')','&',':',';','=','+','-','_','\"','@',
};
unsigned char Struct::morse_static_cinch[CINCH_LONG]={0};
unsigned char Struct::list[LIST_LONG]={0};
char to_check(struct Struct*ULL)
{
	memset(ULL->list,0,LIST_LONG);
	printf("CheckMode\n");
	fflush(stdout);
	while(getchar()!='\n');
	char*wait_ch=(char*)calloc(ULL->size,1);
	if(wait_ch==NULL)
	{
		printf("NULL");
		fflush(stdout);
		free(wait_ch);
		wait_ch=NULL;
		printf("ERROR:In CheckMode with a char*==NULL [Press Any Key to exit by 30]");
		fflush(stdout);
		getchar();
		exit(30);
	}
	do
	{
		ULL->size=1024;
		ULL->count=0;
		do
		{
			ULL->list[CIN_LIST]=(char)getchar();
			run:
			if(ULL->size==ULL->count)
			{
				ULL->size<<=1;
				char*fwait_ch=(char*)realloc(wait_ch,ULL->size);
				if(fwait_ch==NULL)
				{
					printf("NULL");
					fflush(stdout);
					free(wait_ch);
					wait_ch=NULL;
					printf("ERROR:In CheckMode with a char*==NULL [Press Any Key to exit by 31]");
					fflush(stdout);
					getchar();
					exit(31);
				}
				wait_ch=fwait_ch;
			}
			switch(ULL->list[CIN_LIST])
			{
				case'!':
					goto finish;
				case'^':
				case'+':
				case'.':
					wait_ch[ULL->count++]='.';
					continue;
				case'_':
				case'-':
				case',':
					wait_ch[ULL->count++]='-';
					continue;
				case'\n':
					wait_ch[ULL->count++]='\n';
					continue;
				case' ':
					wait_ch[ULL->count]=' ';
					while((ULL->list[CIN_LIST]=getchar())==' ')
					{
						if(ULL->size==(++ULL->count))
						{
							ULL->size<<=1;
							char*fwait_ch=(char*)realloc(wait_ch,ULL->size);
							if(fwait_ch==NULL)
							{
								printf("NULL");
								fflush(stdout);
								free(wait_ch);
								wait_ch=NULL;
								printf("ERROR:In CheckMode with a char*==NULL [Press Any Key to exit by 31]");
								fflush(stdout);
								getchar();
								exit(31);
							}
							wait_ch=fwait_ch;
						}
						wait_ch[ULL->count]='#';
					}
					++ULL->count;
					goto run;
				case'[':
				case'#':
					ULL->list[CIN_LIST]=getchar();
					if(ULL->list[CIN_LIST]=='e')
					{
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='n')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='d')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
								{
									free(wait_ch);
									wait_ch=NULL;
									return'e';
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							goto run;
						}
						if(ULL->list[IFIN_LIST]=='x')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='i')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='t')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
									{
										free(wait_ch);
										wait_ch=NULL;
										return'e';
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							goto run;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						goto run;
					}
					if(ULL->list[CIN_LIST]=='m')
					{
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='o')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='r')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='s')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='e')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'm';
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							goto run;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						goto run;
					}
					if(ULL->list[CIN_LIST]=='l')
					{
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='e')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='t')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='t')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='e')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]=='r')
										{
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
											{
												free(wait_ch);
												wait_ch=NULL;
												return'l';
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							goto run;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						goto run;
					}
					if(ULL->list[CIN_LIST]=='b'&&ULL->count>0)
					{
						ULL->list[CIN_LIST]=getchar();
						if(ULL->list[CIN_LIST]=='a')
						{
							ULL->list[CIN_LIST]=getchar();
							if(ULL->list[CIN_LIST]=='c')
							{
								ULL->list[CIN_LIST]=getchar();
								if(ULL->list[CIN_LIST]=='k')
								{
									ULL->list[CIN_LIST]=getchar();
									if(ULL->list[CIN_LIST]==']'||ULL->list[CIN_LIST]=='#')
									{
										--ULL->count;
										if(wait_ch[ULL->count]=='#')
										{
											wait_ch[ULL->count]=' ';
											continue;
										}
										wait_ch[ULL->count]='\0';
										continue;
									}
									if(ULL->list[CIN_LIST]=='l')
									{
										ULL->list[CIN_LIST]=getchar();
										if(ULL->list[CIN_LIST]=='n')
										{
											ULL->list[CIN_LIST]=getchar();
											if(ULL->list[CIN_LIST]==']'||ULL->list[CIN_LIST]=='#')
											{
												while(wait_ch[--ULL->count]!='\n')
												{
													wait_ch[ULL->count]='\0';
													if(ULL->count==0)
														break;
												}
												continue;
											}
											goto run;
										}
										goto run;
									}
									if(ULL->list[CIN_LIST]>='0'&&ULL->list[CIN_LIST]<='9')
									{
										if((unsigned int)((ULL->list[CIN_LIST]-'0')*100)>(unsigned int)ULL->count)
											ULL->list[CIN_LIST]=(ULL->count/100)+'0';
										ULL->count-=((ULL->list[CIN_LIST]-'0')*100);
										ULL->list[CIN_LIST]=getchar();
										if(ULL->list[CIN_LIST]>='0'&&ULL->list[CIN_LIST]<='9')
										{
											if((unsigned int)((ULL->list[CIN_LIST]-'0')*10)>(unsigned int)ULL->count)
												ULL->list[CIN_LIST]=((ULL->count/10)+'0');
											ULL->count-=((ULL->list[CIN_LIST]-'0')*10);
											ULL->list[CIN_LIST]=getchar();
											if(ULL->list[CIN_LIST]>='0'&&ULL->list[CIN_LIST]<='9')
											{
												if((unsigned int)(ULL->list[CIN_LIST]-'0')>(unsigned int)ULL->count)
													ULL->list[CIN_LIST]=(ULL->count+'0');
												ULL->count-=(ULL->list[CIN_LIST]-'0');
												ULL->list[CIN_LIST]=getchar();
												if(ULL->list[CIN_LIST]==']'||ULL->list[CIN_LIST]=='#')
												{
													wait_ch[ULL->count]='\0';
													continue;
												}
												goto run;
											}
											goto run;
										}
										goto run;
									}
									goto run;
								}
								goto run;
							}
							goto run;
						}
						goto run;
					}
					goto run;
				default:
					continue;
			}
		}
		while(1);
		finish:
		wait_ch[ULL->count]='\0';
		printf("%s!",wait_ch);
		fflush(stdout);
		while(getchar()!='\n');
	}
	while(getchar()=='\n');
	free(wait_ch);
	wait_ch=NULL;
	return'm';
}
char to_lette(struct Struct*ULL)
{
	memset(ULL->list,0,LIST_LONG);
	while(getchar()!='\n');
	printf("LetterMode\n");
	fflush(stdout);
	const char**wait_ch=(const char**)calloc(ULL->size,sizeof(const char*));
	if(wait_ch==NULL)
	{
		printf("NULL");
		fflush(stdout);
		free(wait_ch);
		wait_ch=NULL;
		printf("ERROR:In LetterMode with a char**==NULL [Press Any Key to exit by 10]");
		fflush(stdout);
		getchar();
		exit(10);
	}
	do
	{
		ULL->size=1024;
		ULL->count=0;
		do
		{
			if(ULL->size==ULL->count)
			{
				ULL->size<<=1;
				const char**fwait_ch=(const char**)realloc(wait_ch,ULL->size*sizeof(const char*));
				if(fwait_ch==NULL)
				{
					printf("NULL");
					fflush(stdout);
					free(wait_ch);
					wait_ch=NULL;
					printf("ERROR:In LetterMode with a char**==NULL [Press Any Key to exit by 11]");
					fflush(stdout);
					getchar();
					exit(11);
				}
				wait_ch=fwait_ch;
			}
			ULL->list[CIN_LIST]=(char)getchar();
			if(ULL->list[CIN_LIST]>='a'&&ULL->list[CIN_LIST]<='z')
				ULL->list[CIN_LIST]=(char)(ULL->list[CIN_LIST]-32);
			switch(ULL->list[CIN_LIST])
			{
				case' ':
					wait_ch[ULL->count++]=" ";
					wait_ch[ULL->count++]="\0";
					continue;
				case'\n':
					wait_ch[ULL->count++]="\n";
					wait_ch[ULL->count++]="\0";
					continue;
				case'!':
					if(!(ULL->list[BOOLS_LIST]))
						goto run;
					wait_ch[ULL->count++]="-.-.--";
					wait_ch[ULL->count++]=" ";
					continue;
				default:
					break;
			}
			if(ULL->list[CIN_LIST]>='A'&&ULL->list[CIN_LIST]<='Z')
			{
				wait_ch[ULL->count++]=ULL->morse_list[(unsigned char)(ULL->list[CIN_LIST]-'A'+FIRST_LETTER)];
				wait_ch[ULL->count++]=" ";
				continue;
			}
			if(ULL->list[CIN_LIST]>='0'&&ULL->list[CIN_LIST]<='9')
			{
				wait_ch[ULL->count++]=ULL->morse_list[(unsigned char)(ULL->list[CIN_LIST]-'0'+FIRST_NUMBER)];
				wait_ch[ULL->count++]=" ";
				continue;
			}
			if(ULL->list[CIN_LIST]=='['||ULL->list[CIN_LIST]=='#')
			{
				ULL->list[IFIN_LIST]=getchar();
				switch(ULL->list[IFIN_LIST])
				{
					case'e':
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='n')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='d')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
								{
									free(wait_ch);
									wait_ch=NULL;
									return'e';
								}
								if(ULL->list[IFIN_LIST]=='f')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='!')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
											goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						if(ULL->list[IFIN_LIST]=='x')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='i')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='t')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
									{
										free(wait_ch);
										wait_ch=NULL;
										return'e';
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						continue;
					case'c':
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='h')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='e')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='c')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='k')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'c';
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						continue;
					case'm':
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='o')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='r')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='s')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='e')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'm';
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						continue;
					case'u':
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='s')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='e')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='f')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='!')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
										{
											ULL->list[BOOLS_LIST]=1;
											continue;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						if(ULL->list[IFIN_LIST]=='n')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='u')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='f')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='!')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
										{
											ULL->list[BOOLS_LIST]=0;
											continue;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						continue;
					case'b':
						ULL->list[IFIN_LIST]=getchar();
						if(ULL->list[IFIN_LIST]=='a')
						{
							ULL->list[IFIN_LIST]=getchar();
							if(ULL->list[IFIN_LIST]=='c')
							{
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='k')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
									{
										if(ULL->count==0)
											continue;
										wait_ch[--ULL->count]="\0";
										continue;
									}
									if(ULL->list[IFIN_LIST]=='l')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]=='n')
										{
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
											{
												if(ULL->count==0)
													continue;
												while(wait_ch[--ULL->count]!=NULL)
												{
													if((*wait_ch[ULL->count])=='\n')
														break;
													wait_ch[ULL->count]="\0";
													if(ULL->count==0)
														break;
												}
												continue;
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											continue;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										continue;
									}
									if(ULL->list[IFIN_LIST]>='0'&&ULL->list[IFIN_LIST]<='9')
									{
										if((unsigned int)((ULL->list[IFIN_LIST]-'0')*200)>(unsigned int)ULL->count)
											ULL->list[IFIN_LIST]=((ULL->count/200)+'0');
										ULL->count-=((ULL->list[IFIN_LIST]-'0')*200);
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]>='0'&&ULL->list[IFIN_LIST]<='9')
										{
											if((unsigned int)((ULL->list[IFIN_LIST]-'0')*20)>(unsigned int)ULL->count)
												ULL->list[IFIN_LIST]=((ULL->count/20)+'0');
											ULL->count-=((ULL->list[IFIN_LIST]-'0')*20);
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]>='0'&&ULL->list[IFIN_LIST]<='9')
											{
												if((unsigned int)((ULL->list[IFIN_LIST]-'0')*2)>(unsigned int)ULL->count)
													ULL->list[IFIN_LIST]=((ULL->count/2)+'0');
												ULL->count-=((ULL->list[IFIN_LIST]-'0')*2);
												ULL->list[IFIN_LIST]=getchar();
												if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
												{
													wait_ch[ULL->count]="\0";
													continue;
												}
												ungetc(ULL->list[IFIN_LIST],stdin);
												continue;
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											continue;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(ULL->list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(ULL->list[IFIN_LIST],stdin);
						continue;
					default:
						break;
				}
			}
			for(ULL->list[COUNT_J_LIST]=FIRST_CHAR_FROM;ULL->list[COUNT_J_LIST]<(FIRST_CHAR_FROM+SET_CHAR);ULL->list[COUNT_J_LIST]++)
				if(ULL->morse_char_list[ULL->list[COUNT_J_LIST]]==ULL->list[CIN_LIST])
				{
					wait_ch[ULL->count++]=ULL->morse_list[(ULL->list[COUNT_J_LIST]+FIRST_CHAR_TO)];
					wait_ch[ULL->count++]=" ";
					goto finish;
				}
			if(ULL->size<(ULL->count+2))
			{
				ULL->size+=2;
				const char**fwait_ch=(const char**)realloc(wait_ch,ULL->size*sizeof(const char*));
				if(fwait_ch==NULL)
				{
					printf("NULL");
					fflush(stdout);
					free(wait_ch);
					wait_ch=NULL;
					printf("ERROR:In LetterMode with a char**==NULL [Press Any Key to exit by 11]");
					fflush(stdout);
					getchar();
					exit(11);
				}
				wait_ch=fwait_ch;
			}
			wait_ch[ULL->count++]="E";
			wait_ch[ULL->count++]=" ";
			finish:;
		}
		while(1);
		run:
		wait_ch[ULL->count>0?--ULL->count:ULL->count]="\0";
		for(ULL->size=0;ULL->size<ULL->count;ULL->size++)
		{
			if((*wait_ch[ULL->size])==' ')
			{
				putchar(' ');
				continue;
			}
			else if((*wait_ch[ULL->size])=='\n')
			{
				putchar('\n');
				continue;
			}
			else
				printf("%s",wait_ch[ULL->size]);
		}
		fflush(stdout);
		while(getchar()!='\n');
	}
	while(getchar()=='\n');
	free(wait_ch);
	wait_ch=NULL;
	return'm';
}
char to_morse(struct Struct*ULL)
{
	memset(ULL->morse_static_cinch,0,CINCH_LONG);
	memset(ULL->list,0,LIST_LONG);
	while(getchar()!='\n');
	printf("MorseMode\n");
	fflush(stdout);
	char*wait_ch=(char*)calloc(ULL->size,sizeof(char));
	if(wait_ch==NULL)
	{
		printf("NULL");
		fflush(stdout);
		free(wait_ch);
		wait_ch=NULL;
		printf("ERROR:In MorseMode with a char*==NULL [Press Any Key to exit by 20]");
		fflush(stdout);
		getchar();
		exit(20);
	}
	do
	{
		ULL->list[IFCIN_LIST]='0';
		ULL->size=1024;
		ULL->count=0;
		do
		{
			for(ULL->list[COUNT_I_LIST]=0;ULL->list[COUNT_I_LIST]<CINCH_IF_LONG;ULL->list[COUNT_I_LIST]++)
			{
				if(ULL->size==ULL->count)
				{
					ULL->size<<=1;
					char*fwait_ch=(char*)realloc(wait_ch,ULL->size);
					if(fwait_ch==NULL)
					{
						printf("NULL");
						fflush(stdout);
						free(wait_ch);
						wait_ch=NULL;
						printf("ERROR:In MorseMode with a char*==NULL [Press Any Key to exit by 21]");
						fflush(stdout);
						getchar();
						exit(21);
					}
					wait_ch=fwait_ch;
				}
				ULL->list[CIN_LIST]=(unsigned char)getchar();
				switch(ULL->list[CIN_LIST])
				{
					case'?':
					case'@':
						for(ULL->list[COUNT_J_LIST]=48;ULL->list[COUNT_J_LIST]<58;ULL->list[COUNT_J_LIST]++)
							printf("%c:%s\n",(unsigned char)ULL->list[COUNT_J_LIST],ULL->morse_list[(ULL->list[COUNT_J_LIST]-48)]);
						for(ULL->list[COUNT_J_LIST]=65;ULL->list[COUNT_J_LIST]<91;ULL->list[COUNT_J_LIST]++)
							printf("%c:%s\n",(unsigned char)ULL->list[COUNT_J_LIST],ULL->morse_list[(ULL->list[COUNT_J_LIST]-65)]);
						for(ULL->list[COUNT_J_LIST]=FIRST_CHAR_FROM;ULL->list[COUNT_J_LIST]<(FIRST_CHAR_FROM+SET_CHAR);ULL->list[COUNT_J_LIST]++)
							printf("%s:%s\n",ULL->morse_list[ULL->list[COUNT_J_LIST]],ULL->morse_list[(ULL->list[COUNT_J_LIST]+SET_CHAR)]);
						fflush(stdout);
						getchar();
						goto run;
					case'^':
					case'+':
					case'.':
						ULL->morse_static_cinch[ULL->list[COUNT_I_LIST]]='.';
						ULL->list[IFCIN_LIST]='0';
						continue;
					case'_':
					case'-':
					case',':
						ULL->morse_static_cinch[ULL->list[COUNT_I_LIST]]='-';
						ULL->list[IFCIN_LIST]='0';
						continue;
					default:
						break;
				}
				if(ULL->list[CIN_LIST]==' '||ULL->list[CIN_LIST]=='\n'||ULL->list[CIN_LIST]=='!'||ULL->list[CIN_LIST]=='['||ULL->list[CIN_LIST]=='#')
				{
					if(ULL->morse_static_cinch[0]!='\0'&&ULL->list[IFCIN_LIST]=='0')
					{
						if(ULL->morse_static_cinch[STD_MORSE_LIST_LETTER_LONG]=='\0')
						{
							for(ULL->list[COUNT_J_LIST]=FIRST_LETTER;ULL->list[COUNT_J_LIST]<(FIRST_LETTER+SET_LETTER);ULL->list[COUNT_J_LIST]++)
								if(strcmp(ULL->morse_list[ULL->list[COUNT_J_LIST]],(const char*)ULL->morse_static_cinch)==0)
								{
									wait_ch[ULL->count++]=(unsigned char)('A'+ULL->list[COUNT_J_LIST]);
									goto check;
								}
							goto write_E;
						}
						for(ULL->list[COUNT_J_LIST]=FIRST_NUMBER;ULL->list[COUNT_J_LIST]<(FIRST_NUMBER+SET_NUMBER);ULL->list[COUNT_J_LIST]++)
							if(strcmp(ULL->morse_list[ULL->list[COUNT_J_LIST]],(const char*)ULL->morse_static_cinch)==0)
							{
								wait_ch[ULL->count++]=(unsigned char)('0'+ULL->list[COUNT_J_LIST]-FIRST_NUMBER);
								goto check;
							}
						for(ULL->list[COUNT_J_LIST]=FIRST_CHAR_TO;ULL->list[COUNT_J_LIST]<(FIRST_CHAR_TO+SET_CHAR);ULL->list[COUNT_J_LIST]++)
							if(strcmp(ULL->morse_list[ULL->list[COUNT_J_LIST]],(const char*)ULL->morse_static_cinch)==0)
							{
								wait_ch[ULL->count++]=ULL->morse_char_list[(FIRST_CHAR_FROM+ULL->list[COUNT_J_LIST]-FIRST_CHAR_TO)];
								goto check;
							}
						write_E:
						wait_ch[ULL->count++]='E';
					}
					check:
					if(ULL->list[CIN_LIST]==' ')
						goto run;
					if(ULL->list[CIN_LIST]=='#')
					{
						ULL->list[CIN_LIST]=getchar();
						if(ULL->list[CIN_LIST]=='l'||ULL->list[CIN_LIST]=='e'||ULL->list[CIN_LIST]=='c'||ULL->list[CIN_LIST]=='b')
						{
							ungetc(ULL->list[CIN_LIST],stdin);
							goto r;
						}
						ungetc(ULL->list[CIN_LIST],stdin);
						wait_ch[ULL->count++]=' ';
						goto run;
					}
					if(ULL->list[CIN_LIST]=='\n')
					{
						wait_ch[ULL->count++]='\n';
						goto run;
					}
					if(ULL->list[CIN_LIST]=='!')
						goto finish;
					r:
					if(ULL->morse_static_cinch[0]=='\0')
					{
						ULL->list[IFIN_LIST]=getchar();
						switch(ULL->list[IFIN_LIST])
						{
							case'e':
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='n')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='d')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'e';
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								if(ULL->list[IFIN_LIST]=='x')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='i')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]=='t')
										{
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
											{
												free(wait_ch);
												wait_ch=NULL;
												return'e';
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							case'c':
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='h')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='e')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]=='c')
										{
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]=='k')
											{
												ULL->list[IFIN_LIST]=getchar();
												if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
												{
													free(wait_ch);
													wait_ch=NULL;
													return'c';
												}
												ungetc(ULL->list[IFIN_LIST],stdin);
												goto run;
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							case'l':
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='e')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='t')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]=='t')
										{
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]=='e')
											{
												ULL->list[IFIN_LIST]=getchar();
												if(ULL->list[IFIN_LIST]=='r')
												{
													ULL->list[IFIN_LIST]=getchar();
													if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
													{
														free(wait_ch);
														wait_ch=NULL;
														return'l';
													}
													ungetc(ULL->list[IFIN_LIST],stdin);
													goto run;
												}
												ungetc(ULL->list[IFIN_LIST],stdin);
												goto run;
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							case'b':
								ULL->list[IFIN_LIST]=getchar();
								if(ULL->list[IFIN_LIST]=='a')
								{
									ULL->list[IFIN_LIST]=getchar();
									if(ULL->list[IFIN_LIST]=='c')
									{
										ULL->list[IFIN_LIST]=getchar();
										if(ULL->list[IFIN_LIST]=='k')
										{
											ULL->list[IFIN_LIST]=getchar();
											if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
											{
												wait_ch[(ULL->count>0?--ULL->count:ULL->count)]='\0';
												goto run;
											}
											if(ULL->list[IFIN_LIST]=='l')
											{
												ULL->list[IFIN_LIST]=getchar();
												if(ULL->list[IFIN_LIST]=='n')
												{
													ULL->list[IFIN_LIST]=getchar();
													if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
													{
														if(ULL->count==0)
															goto run;
														while(wait_ch[--ULL->count]!='\n')
														{
															wait_ch[ULL->count]='\0';
															if(ULL->count==0)
																break;
														}
														goto run;
													}
													ungetc(ULL->list[IFIN_LIST],stdin);
													goto run;
												}
												ungetc(ULL->list[IFIN_LIST],stdin);
												goto run;
											}
											if(ULL->list[IFIN_LIST]>='0'&&ULL->list[IFIN_LIST]<='9')
											{
												if((unsigned int)(ULL->list[IFIN_LIST]-'0')*100>(unsigned int)ULL->count)
													ULL->list[IFIN_LIST]=((ULL->count/100)+'0');
												ULL->count-=((ULL->list[IFIN_LIST]-'0')*100);
												ULL->list[IFIN_LIST]=getchar();
												if(ULL->list[IFIN_LIST]>='0'&&ULL->list[IFIN_LIST]<='9')
												{
													if((unsigned int)((ULL->list[IFIN_LIST]-'0')*10)>(unsigned int)ULL->count)
														ULL->list[IFIN_LIST]=((ULL->count/10)+'0');
													ULL->count-=((ULL->list[IFIN_LIST]-'0')*10);
													ULL->list[IFIN_LIST]=getchar();
													if(ULL->list[IFIN_LIST]>='0'&&ULL->list[IFIN_LIST]<='9')
													{
														if((unsigned int)(ULL->list[IFIN_LIST]-'0')>(unsigned int)ULL->count)
															ULL->list[IFIN_LIST]=((ULL->count)+'0');
														ULL->count-=(ULL->list[IFIN_LIST]-'0');
														ULL->list[IFIN_LIST]=getchar();
														if(ULL->list[IFIN_LIST]==']'||ULL->list[IFIN_LIST]=='#')
														{
															wait_ch[ULL->count]='\0';
															goto run;
														}
														ungetc(ULL->list[IFIN_LIST],stdin);
														goto run;
													}
													ungetc(ULL->list[IFIN_LIST],stdin);
													goto run;
												}
												ungetc(ULL->list[IFIN_LIST],stdin);
												goto run;
											}
											ungetc(ULL->list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(ULL->list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(ULL->list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(ULL->list[IFIN_LIST],stdin);
								goto run;
							default:
								break;
						}
					}
					run:
					memset(ULL->morse_static_cinch,0,CINCH_LONG);
					ULL->list[IFCIN_LIST]='1';
					break;
				}
			}
		}
		while(1);
		finish:
		memset(ULL->morse_static_cinch,0,CINCH_LONG);
		wait_ch[ULL->count]='\0';
		printf("%s",wait_ch);
		fflush(stdout);
		while(getchar()!='\n');
	}
	while(getchar()=='\n');
	free(wait_ch);
	return'l';
}
int main(void)
{
	struct Struct ULL;
	static unsigned char endbool=0;
	printf("Press Enter or help ::");
	fflush(stdout);
	if(getchar()=='h')
	{
		if(getchar()=='e')
			if(getchar()=='l')
				if(getchar()=='p')
				{
					#define USE_who 0
					#if USE_who==0
					printf("This is a morse translator(.exe) from STD C/C++\n");
					printf("MorseMode  is morse(only this) to letter(std)\n");
					printf("LetterMode is letter(std)      to morse(std)\n");
					printf("CheckMode  is morse(std)       to morse(only this)\n");
					printf("Press [morse]   or #morse#   or [morse#  or #morse]  into MorseMode  in not MorseMode\n");
					printf("Press [letter]  or #letter#  or [letter# or #letter] into LetterMode in not LetterMode\n");
					printf("Press [check]   or #check#   or [check#  or #check]  into CheckMode  in not CheckMode\n");
					printf("Press [back]    or #back#    or [back#   or #back]   to   delete one char before *this\n");
					printf("Press [backln]  or #backln#  or [backln# or #backln] to   delete this line char\n");
					printf("Press [back%%d] or #back%%d# or [back%%d# or #back%%d] %%d=[000,999] delete %%d char\n");
					printf("Press [end]     or #end#     or [end#    or   #end]  to   End this .exe\n");
					printf("Press [exit]    or #exit#    or [exit#   or   #exit] to   End this .exe\n");
					printf("Attention '!' is one char type of '!' no three char type of ''!''\n");
					printf("Must not Press 'EOF' it is undefine\n");
					printf("Should not Press no one bit char it is define but read by one bit for once\n");
					printf("Press '!' to end input in once\n");
					printf("Press 'Enter' when output end in once\n");
					printf("Output 'E' maybe is no find in morse list or it is 'E' in right\n");
					printf("In MorseMode Press ' '               to end a word input\n");
					printf("In MorseMode Press '#'               to input a space\n");
					printf("In MorseMode Press '?' or '@'        to get morse list\n");
					printf("In MorseMode Press '.' or '+' or '^' to use short mark in morse\n");
					printf("In MorseMode Press ',' or '-' or '_' to use long mark in morse\n");
					printf("In LetterMode Press [usef!] or #usef!# or [usef!# or #usef!] to use '!' in char type\n");
					printf("In LetterMode Press [usef#] or #usef## or [usef## or #usef#] to use '#' in once\n");
					printf("In LetterMode Press [unuf!] or #unuf!# or [unuf!# or #unuf!] to use '!' in stop mark\n");
					printf("In LetterMode Press [endf!] or #endf!# or [endf!# or #endf!] to end input in once\n");
					#else
					printf("No Help.Check \"#define USE_who in[0,2]?\" || You set other number(kind) in \"#else\"?\n");
					#endif
					#undef USE_who
					printf("Press Enter to bigin");
					fflush(stdout);
					if(getchar()=='\n'){}
				}
	}
	else
		ungetc('\n',stdin);
	to_morse:
	ULL.size=1024,ULL.count=0;
	endbool=to_morse(&ULL);
	goto check;
	to_lette:
	ULL.size=1024,ULL.count=0;
	endbool=to_lette(&ULL);
	goto check;
	to_check:
	ULL.size=1024,ULL.count=0;
	endbool=to_check(&ULL);
	goto check;
	check:
	switch(endbool)
	{
		case'm':
			goto to_morse;
		case'l':
			goto to_lette;
		case'c':
			goto to_check;
		default:
			goto end;
	}
	goto to_morse;
	end:
	printf("EXIT:[Press Enter to exit by 0]");
	fflush(stdout);
	while(getchar()!='\n');
	getchar();
	return 0;
}
#undef SET_LETTER
#undef SET_NUMBER
#undef SET_CHAR
#undef CINCH_LONG
#undef CINCH_IF_LONG
#undef MORSE_LIST_LONG
#undef MORSE_CHAR_LIST_LONG
#undef LIST_LONG
#undef FIRST_LETTER
#undef FIRST_NUMBER
#undef FIRST_CHAR_FROM
#undef FIRST_CHAR_TO
#undef CIN_LIST
#undef IFCIN_LIST
#undef BOOLS_LIST
#undef IFIN_LIST
#undef COUNT_I_LIST
#undef COUNT_J_LIST
#undef STD_MORSE_LIST_LETTER_LONG
