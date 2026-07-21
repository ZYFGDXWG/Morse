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
size_t size;
size_t count;
const char*const morse_list[MORSE_LIST_LONG]=
{
	".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.",
	"---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--..",
	"-----",".----","..---","...--","....-",".....","-....","--...","---..","----.",
	"--..--",".-.-.-","..--..",".----.","-.-.--","-..-.","-.--.","-.--.-",
	".-...","---...","-.-.-.","-...-",".-.-.","-....-","..--.-",".-..-.",".--.-."
};
const char morse_char_list[MORSE_CHAR_LIST_LONG]=
{
	',','.','?','\'','!','/','(',')','&',':',';','=','+','-','_','\"','@',
};
unsigned char morse_static_cinch[CINCH_LONG]={0};
unsigned char list[LIST_LONG]={0};
char to_check()
{
	memset(list,0,LIST_LONG);
	printf("CheckMode\n");
	fflush(stdout);
	while(getchar()!='\n');
	char*wait_ch=(char*)calloc(size,1);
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
		size=1024;
		count=0;
		do
		{
			list[CIN_LIST]=(char)getchar();
			run:
			if(size==count)
			{
				size<<=1;
				char*fwait_ch=(char*)realloc(wait_ch,size);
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
			switch(list[CIN_LIST])
			{
				case'!':
					goto finish;
				case'^':
				case'+':
				case'.':
					wait_ch[count++]='.';
					continue;
				case'_':
				case'-':
				case',':
					wait_ch[count++]='-';
					continue;
				case'\n':
					wait_ch[count++]='\n';
					continue;
				case' ':
					wait_ch[count]=' ';
					while((list[CIN_LIST]=getchar())==' ')
					{
						if(size==(++count))
						{
							size<<=1;
							char*fwait_ch=(char*)realloc(wait_ch,size);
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
						wait_ch[count]='#';
					}
					++count;
					goto run;
				case'[':
				case'#':
					list[CIN_LIST]=getchar();
					if(list[CIN_LIST]=='e')
					{
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='n')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='d')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
								{
									free(wait_ch);
									wait_ch=NULL;
									return'e';
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(list[IFIN_LIST],stdin);
							goto run;
						}
						if(list[IFIN_LIST]=='x')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='i')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='t')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
									{
										free(wait_ch);
										wait_ch=NULL;
										return'e';
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(list[IFIN_LIST],stdin);
							goto run;
						}
						ungetc(list[IFIN_LIST],stdin);
						goto run;
					}
					if(list[CIN_LIST]=='m')
					{
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='o')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='r')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='s')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='e')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'm';
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(list[IFIN_LIST],stdin);
							goto run;
						}
						ungetc(list[IFIN_LIST],stdin);
						goto run;
					}
					if(list[CIN_LIST]=='l')
					{
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='e')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='t')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='t')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='e')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]=='r')
										{
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
											{
												free(wait_ch);
												wait_ch=NULL;
												return'l';
											}
											ungetc(list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							}
							ungetc(list[IFIN_LIST],stdin);
							goto run;
						}
						ungetc(list[IFIN_LIST],stdin);
						goto run;
					}
					if(list[CIN_LIST]=='b'&&count>0)
					{
						list[CIN_LIST]=getchar();
						if(list[CIN_LIST]=='a')
						{
							list[CIN_LIST]=getchar();
							if(list[CIN_LIST]=='c')
							{
								list[CIN_LIST]=getchar();
								if(list[CIN_LIST]=='k')
								{
									list[CIN_LIST]=getchar();
									if(list[CIN_LIST]==']'||list[CIN_LIST]=='#')
									{
										--count;
										if(wait_ch[count]=='#')
										{
											wait_ch[count]=' ';
											continue;
										}
										wait_ch[count]='\0';
										continue;
									}
									if(list[CIN_LIST]=='l')
									{
										list[CIN_LIST]=getchar();
										if(list[CIN_LIST]=='n')
										{
											list[CIN_LIST]=getchar();
											if(list[CIN_LIST]==']'||list[CIN_LIST]=='#')
											{
												while(wait_ch[--count]!='\n')
												{
													wait_ch[count]='\0';
													if(count==0)
														break;
												}
												continue;
											}
											goto run;
										}
										goto run;
									}
									if(list[CIN_LIST]>='0'&&list[CIN_LIST]<='9')
									{
										if((unsigned int)((list[CIN_LIST]-'0')*100)>(unsigned int)count)
											list[CIN_LIST]=(count/100)+'0';
										count-=((list[CIN_LIST]-'0')*100);
										list[CIN_LIST]=getchar();
										if(list[CIN_LIST]>='0'&&list[CIN_LIST]<='9')
										{
											if((unsigned int)((list[CIN_LIST]-'0')*10)>(unsigned int)count)
												list[CIN_LIST]=((count/10)+'0');
											count-=((list[CIN_LIST]-'0')*10);
											list[CIN_LIST]=getchar();
											if(list[CIN_LIST]>='0'&&list[CIN_LIST]<='9')
											{
												if((unsigned int)(list[CIN_LIST]-'0')>(unsigned int)count)
													list[CIN_LIST]=(count+'0');
												count-=(list[CIN_LIST]-'0');
												list[CIN_LIST]=getchar();
												if(list[CIN_LIST]==']'||list[CIN_LIST]=='#')
												{
													wait_ch[count]='\0';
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
		wait_ch[count]='\0';
		printf("%s!",wait_ch);
		fflush(stdout);
		while(getchar()!='\n');
	}
	while(getchar()=='\n');
	free(wait_ch);
	wait_ch=NULL;
	return'm';
}
char to_lette()
{
	memset(list,0,LIST_LONG);
	while(getchar()!='\n');
	printf("LetterMode\n");
	fflush(stdout);
	const char**wait_ch=(const char**)calloc(size,sizeof(const char*));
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
		size=1024;
		count=0;
		do
		{
			if(size==count)
			{
				size<<=1;
				const char**fwait_ch=(const char**)realloc(wait_ch,size*sizeof(const char*));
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
			list[CIN_LIST]=(char)getchar();
			if(list[CIN_LIST]>='a'&&list[CIN_LIST]<='z')
				list[CIN_LIST]=(char)(list[CIN_LIST]-32);
			switch(list[CIN_LIST])
			{
				case' ':
					wait_ch[count++]=" ";
					wait_ch[count++]="\0";
					continue;
				case'\n':
					wait_ch[count++]="\n";
					wait_ch[count++]="\0";
					continue;
				case'!':
					if(!(list[BOOLS_LIST]))
						goto run;
					wait_ch[count++]="-.-.--";
					wait_ch[count++]=" ";
					continue;
				default:
					break;
			}
			if(list[CIN_LIST]>='A'&&list[CIN_LIST]<='Z')
			{
				wait_ch[count++]=morse_list[(unsigned char)(list[CIN_LIST]-'A'+FIRST_LETTER)];
				wait_ch[count++]=" ";
				continue;
			}
			if(list[CIN_LIST]>='0'&&list[CIN_LIST]<='9')
			{
				wait_ch[count++]=morse_list[(unsigned char)(list[CIN_LIST]-'0'+FIRST_NUMBER)];
				wait_ch[count++]=" ";
				continue;
			}
			if(list[CIN_LIST]=='['||list[CIN_LIST]=='#')
			{
				list[IFIN_LIST]=getchar();
				switch(list[IFIN_LIST])
				{
					case'e':
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='n')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='d')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
								{
									free(wait_ch);
									wait_ch=NULL;
									return'e';
								}
								if(list[IFIN_LIST]=='f')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='!')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
											goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						if(list[IFIN_LIST]=='x')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='i')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='t')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
									{
										free(wait_ch);
										wait_ch=NULL;
										return'e';
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(list[IFIN_LIST],stdin);
						continue;
					case'c':
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='h')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='e')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='c')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='k')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'c';
										}
										ungetc(list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(list[IFIN_LIST],stdin);
						continue;
					case'm':
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='o')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='r')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='s')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='e')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'm';
										}
										ungetc(list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(list[IFIN_LIST],stdin);
						continue;
					case'u':
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='s')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='e')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='f')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='!')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
										{
											list[BOOLS_LIST]=1;
											continue;
										}
										ungetc(list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						if(list[IFIN_LIST]=='n')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='u')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='f')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='!')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
										{
											list[BOOLS_LIST]=0;
											continue;
										}
										ungetc(list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(list[IFIN_LIST],stdin);
						continue;
					case'b':
						list[IFIN_LIST]=getchar();
						if(list[IFIN_LIST]=='a')
						{
							list[IFIN_LIST]=getchar();
							if(list[IFIN_LIST]=='c')
							{
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='k')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
									{
										if(count==0)
											continue;
										wait_ch[--count]="\0";
										continue;
									}
									if(list[IFIN_LIST]=='l')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]=='n')
										{
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
											{
												if(count==0)
													continue;
												while(wait_ch[--count]!=NULL)
												{
													if((*wait_ch[count])=='\n')
														break;
													wait_ch[count]="\0";
													if(count==0)
														break;
												}
												continue;
											}
											ungetc(list[IFIN_LIST],stdin);
											continue;
										}
										ungetc(list[IFIN_LIST],stdin);
										continue;
									}
									if(list[IFIN_LIST]>='0'&&list[IFIN_LIST]<='9')
									{
										if((unsigned int)((list[IFIN_LIST]-'0')*200)>(unsigned int)count)
											list[IFIN_LIST]=((count/200)+'0');
										count-=((list[IFIN_LIST]-'0')*200);
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]>='0'&&list[IFIN_LIST]<='9')
										{
											if((unsigned int)((list[IFIN_LIST]-'0')*20)>(unsigned int)count)
												list[IFIN_LIST]=((count/20)+'0');
											count-=((list[IFIN_LIST]-'0')*20);
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]>='0'&&list[IFIN_LIST]<='9')
											{
												if((unsigned int)((list[IFIN_LIST]-'0')*2)>(unsigned int)count)
													list[IFIN_LIST]=((count/2)+'0');
												count-=((list[IFIN_LIST]-'0')*2);
												list[IFIN_LIST]=getchar();
												if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
												{
													wait_ch[count]="\0";
													continue;
												}
												ungetc(list[IFIN_LIST],stdin);
												continue;
											}
											ungetc(list[IFIN_LIST],stdin);
											continue;
										}
										ungetc(list[IFIN_LIST],stdin);
										continue;
									}
									ungetc(list[IFIN_LIST],stdin);
									continue;
								}
								ungetc(list[IFIN_LIST],stdin);
								continue;
							}
							ungetc(list[IFIN_LIST],stdin);
							continue;
						}
						ungetc(list[IFIN_LIST],stdin);
						continue;
					default:
						break;
				}
			}
			for(list[COUNT_J_LIST]=FIRST_CHAR_FROM;list[COUNT_J_LIST]<(FIRST_CHAR_FROM+SET_CHAR);list[COUNT_J_LIST]++)
				if(morse_char_list[list[COUNT_J_LIST]]==list[CIN_LIST])
				{
					wait_ch[count++]=morse_list[(list[COUNT_J_LIST]+FIRST_CHAR_TO)];
					wait_ch[count++]=" ";
					goto finish;
				}
			if(size<(count+2))
			{
				size+=2;
				const char**fwait_ch=(const char**)realloc(wait_ch,size*sizeof(const char*));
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
			wait_ch[count++]="E";
			wait_ch[count++]=" ";
			finish:;
		}
		while(1);
		run:
		wait_ch[count>0?--count:count]="\0";
		for(size=0;size<count;size++)
		{
			if((*wait_ch[size])==' ')
			{
				putchar(' ');
				continue;
			}
			else if((*wait_ch[size])=='\n')
			{
				putchar('\n');
				continue;
			}
			else
				printf("%s",wait_ch[size]);
		}
		fflush(stdout);
		while(getchar()!='\n');
	}
	while(getchar()=='\n');
	free(wait_ch);
	wait_ch=NULL;
	return'm';
}
char to_morse()
{
	memset(morse_static_cinch,0,CINCH_LONG);
	memset(list,0,LIST_LONG);
	while(getchar()!='\n');
	printf("MorseMode\n");
	fflush(stdout);
	char*wait_ch=(char*)calloc(size,sizeof(char));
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
		list[IFCIN_LIST]='0';
		size=1024;
		count=0;
		do
		{
			for(list[COUNT_I_LIST]=0;list[COUNT_I_LIST]<CINCH_IF_LONG;list[COUNT_I_LIST]++)
			{
				if(size==count)
				{
					size<<=1;
					char*fwait_ch=(char*)realloc(wait_ch,size);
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
				list[CIN_LIST]=(unsigned char)getchar();
				switch(list[CIN_LIST])
				{
					case'?':
					case'@':
						for(list[COUNT_J_LIST]=48;list[COUNT_J_LIST]<58;list[COUNT_J_LIST]++)
							printf("%c:%s\n",(unsigned char)list[COUNT_J_LIST],morse_list[(list[COUNT_J_LIST]-48)]);
						for(list[COUNT_J_LIST]=65;list[COUNT_J_LIST]<91;list[COUNT_J_LIST]++)
							printf("%c:%s\n",(unsigned char)list[COUNT_J_LIST],morse_list[(list[COUNT_J_LIST]-65)]);
						for(list[COUNT_J_LIST]=FIRST_CHAR_FROM;list[COUNT_J_LIST]<(FIRST_CHAR_FROM+SET_CHAR);list[COUNT_J_LIST]++)
							printf("%s:%s\n",morse_list[list[COUNT_J_LIST]],morse_list[(list[COUNT_J_LIST]+SET_CHAR)]);
						fflush(stdout);
						getchar();
						goto run;
					case'^':
					case'+':
					case'.':
						morse_static_cinch[list[COUNT_I_LIST]]='.';
						list[IFCIN_LIST]='0';
						continue;
					case'_':
					case'-':
					case',':
						morse_static_cinch[list[COUNT_I_LIST]]='-';
						list[IFCIN_LIST]='0';
						continue;
					default:
						break;
				}
				if(list[CIN_LIST]==' '||list[CIN_LIST]=='\n'||list[CIN_LIST]=='!'||list[CIN_LIST]=='['||list[CIN_LIST]=='#')
				{
					if(morse_static_cinch[0]!='\0'&&list[IFCIN_LIST]=='0')
					{
						if(morse_static_cinch[STD_MORSE_LIST_LETTER_LONG]=='\0')
						{
							for(list[COUNT_J_LIST]=FIRST_LETTER;list[COUNT_J_LIST]<(FIRST_LETTER+SET_LETTER);list[COUNT_J_LIST]++)
								if(strcmp(morse_list[list[COUNT_J_LIST]],(const char*)morse_static_cinch)==0)
								{
									wait_ch[count++]=(unsigned char)('A'+list[COUNT_J_LIST]);
									goto check;
								}
							goto write_E;
						}
						for(list[COUNT_J_LIST]=FIRST_NUMBER;list[COUNT_J_LIST]<(FIRST_NUMBER+SET_NUMBER);list[COUNT_J_LIST]++)
							if(strcmp(morse_list[list[COUNT_J_LIST]],(const char*)morse_static_cinch)==0)
							{
								wait_ch[count++]=(unsigned char)('0'+list[COUNT_J_LIST]-FIRST_NUMBER);
								goto check;
							}
						for(list[COUNT_J_LIST]=FIRST_CHAR_TO;list[COUNT_J_LIST]<(FIRST_CHAR_TO+SET_CHAR);list[COUNT_J_LIST]++)
							if(strcmp(morse_list[list[COUNT_J_LIST]],(const char*)morse_static_cinch)==0)
							{
								wait_ch[count++]=morse_char_list[(FIRST_CHAR_FROM+list[COUNT_J_LIST]-FIRST_CHAR_TO)];
								goto check;
							}
						write_E:
						wait_ch[count++]='E';
					}
					check:
					if(list[CIN_LIST]==' ')
						goto run;
					if(list[CIN_LIST]=='#')
					{
						list[CIN_LIST]=getchar();
						if(list[CIN_LIST]=='l'||list[CIN_LIST]=='e'||list[CIN_LIST]=='c'||list[CIN_LIST]=='b')
						{
							ungetc(list[CIN_LIST],stdin);
							goto r;
						}
						ungetc(list[CIN_LIST],stdin);
						wait_ch[count++]=' ';
						goto run;
					}
					if(list[CIN_LIST]=='\n')
					{
						wait_ch[count++]='\n';
						goto run;
					}
					if(list[CIN_LIST]=='!')
						goto finish;
					r:
					if(morse_static_cinch[0]=='\0')
					{
						list[IFIN_LIST]=getchar();
						switch(list[IFIN_LIST])
						{
							case'e':
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='n')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='d')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
										{
											free(wait_ch);
											wait_ch=NULL;
											return'e';
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								if(list[IFIN_LIST]=='x')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='i')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]=='t')
										{
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
											{
												free(wait_ch);
												wait_ch=NULL;
												return'e';
											}
											ungetc(list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							case'c':
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='h')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='e')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]=='c')
										{
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]=='k')
											{
												list[IFIN_LIST]=getchar();
												if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
												{
													free(wait_ch);
													wait_ch=NULL;
													return'c';
												}
												ungetc(list[IFIN_LIST],stdin);
												goto run;
											}
											ungetc(list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							case'l':
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='e')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='t')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]=='t')
										{
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]=='e')
											{
												list[IFIN_LIST]=getchar();
												if(list[IFIN_LIST]=='r')
												{
													list[IFIN_LIST]=getchar();
													if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
													{
														free(wait_ch);
														wait_ch=NULL;
														return'l';
													}
													ungetc(list[IFIN_LIST],stdin);
													goto run;
												}
												ungetc(list[IFIN_LIST],stdin);
												goto run;
											}
											ungetc(list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							case'b':
								list[IFIN_LIST]=getchar();
								if(list[IFIN_LIST]=='a')
								{
									list[IFIN_LIST]=getchar();
									if(list[IFIN_LIST]=='c')
									{
										list[IFIN_LIST]=getchar();
										if(list[IFIN_LIST]=='k')
										{
											list[IFIN_LIST]=getchar();
											if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
											{
												wait_ch[(count>0?--count:count)]='\0';
												goto run;
											}
											if(list[IFIN_LIST]=='l')
											{
												list[IFIN_LIST]=getchar();
												if(list[IFIN_LIST]=='n')
												{
													list[IFIN_LIST]=getchar();
													if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
													{
														if(count==0)
															goto run;
														while(wait_ch[--count]!='\n')
														{
															wait_ch[count]='\0';
															if(count==0)
																break;
														}
														goto run;
													}
													ungetc(list[IFIN_LIST],stdin);
													goto run;
												}
												ungetc(list[IFIN_LIST],stdin);
												goto run;
											}
											if(list[IFIN_LIST]>='0'&&list[IFIN_LIST]<='9')
											{
												if((unsigned int)(list[IFIN_LIST]-'0')*100>(unsigned int)count)
													list[IFIN_LIST]=((count/100)+'0');
												count-=((list[IFIN_LIST]-'0')*100);
												list[IFIN_LIST]=getchar();
												if(list[IFIN_LIST]>='0'&&list[IFIN_LIST]<='9')
												{
													if((unsigned int)((list[IFIN_LIST]-'0')*10)>(unsigned int)count)
														list[IFIN_LIST]=((count/10)+'0');
													count-=((list[IFIN_LIST]-'0')*10);
													list[IFIN_LIST]=getchar();
													if(list[IFIN_LIST]>='0'&&list[IFIN_LIST]<='9')
													{
														if((unsigned int)(list[IFIN_LIST]-'0')>(unsigned int)count)
															list[IFIN_LIST]=((count)+'0');
														count-=(list[IFIN_LIST]-'0');
														list[IFIN_LIST]=getchar();
														if(list[IFIN_LIST]==']'||list[IFIN_LIST]=='#')
														{
															wait_ch[count]='\0';
															goto run;
														}
														ungetc(list[IFIN_LIST],stdin);
														goto run;
													}
													ungetc(list[IFIN_LIST],stdin);
													goto run;
												}
												ungetc(list[IFIN_LIST],stdin);
												goto run;
											}
											ungetc(list[IFIN_LIST],stdin);
											goto run;
										}
										ungetc(list[IFIN_LIST],stdin);
										goto run;
									}
									ungetc(list[IFIN_LIST],stdin);
									goto run;
								}
								ungetc(list[IFIN_LIST],stdin);
								goto run;
							default:
								break;
						}
					}
					run:
					memset(morse_static_cinch,0,CINCH_LONG);
					list[IFCIN_LIST]='1';
					break;
				}
			}
		}
		while(1);
		finish:
		memset(morse_static_cinch,0,CINCH_LONG);
		wait_ch[count]='\0';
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
					printf("Press [morse]  or #morse#  or [morse#  or #morse]  into MorseMode  in not MorseMode\n");
					printf("Press [letter] or #letter# or [letter# or #letter] into LetterMode in not LetterMode\n");
					printf("Press [check]  or #check#  or [check#  or #check]  into CheckMode  in not CheckMode\n");
					printf("Press [back]   or #back#   or [back#   or #back]   to   delete one char before *this\n");
					printf("Press [backln] or #backln# or [backln# or #backln] to   delete this line char\n");
					printf("Press [back%%d] or #back%%d# or [back%%d# or #back%%d] %%d=[000,999] delete %%d char\n");
					printf("Press [end]    or #end#    or [end#    or   #end]  to   End this .exe\n");
					printf("Press [exit]   or #exit#   or [exit#   or   #exit] to   End this .exe\n");
					printf("Attention '!' is one char type of '!' no three char type of ''!''\n");
					printf("Must not Press 'EOF' it is undefine\n");
					printf("Should not Press no one char it is define but read by one bit for once\n");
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
	size=1024,count=0;
	endbool=to_morse();
	goto check;
	to_lette:
	size=1024,count=0;
	endbool=to_lette();
	goto check;
	to_check:
	size=1024,count=0;
	endbool=to_check();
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