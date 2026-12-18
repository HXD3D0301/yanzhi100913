#include<bits/stdc++.h> 
#include<windows.h> 
using namespace std;
char outchar[3]={'■','◆','●'};
string opt44; 
char opt4;
int getRand(int min, int max) {
return (rand() % (max - min + 1)) + min;
}
string gunmu[12]={
{"       ##      ############               ##           "},
{"       ##      ##        ##               ##           "},
{"   ##########  ############               ##           "},
{"     ######    ##        ##     ###################### "},
{"     #### ##   ############             #### ##        "},
{"    ## ##  ##   ##    ##               ## ## ##        "},
{"   ##  ##   ##  ##    ##    ##        ##  ##  ##       "},
{"  ##   ##       ############        ##    ##    ##     "},
{" ##    ##       ##    ##          ##      ##      ##   "},
{"       ##       ##    ##        ##        ##        ## "},
{"       ##       ####  ## ##               ##           "},
{"       ##       ##    ####                ##           "},
};
void color(int x)
{

	if(x==0) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==1) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE);
	if(x==2) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN);
	if(x==3) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE );
	if(x==4) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE );
	if(x==5) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED );
	if(x==6) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==7) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==8) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==9) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN);
	
	if(x==10) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==11) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==12) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	if(x==13) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE );
	if(x==14) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE );
	if(x==15) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED );
	if(x==16) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==17) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==18) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==19) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	
	if(x==20) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==21) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE);
	if(x==22) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	if(x==23) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE );
	if(x==24) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE);
	if(x==25) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED );
	if(x==26) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==27) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==28) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==29) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN);
		
	if(x==30) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==31) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE);
	if(x==32) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	if(x==33) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE );
	if(x==34) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE );
	if(x==35) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED);
	if(x==36) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==37) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==38) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==39) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	
	if(x==40) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==41) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==42) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	if(x==43) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE);
	if(x==44) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE );
	if(x==45) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED );
	if(x==46) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==47) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==48) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==49) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	
	if(x==50) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==51) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==52) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	if(x==53) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE );
	if(x==54) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE );
	if(x==55) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED );
	if(x==56) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==57) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==58) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE);
	if(x==59) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	
	if(x==60) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==61) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==62) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN );
	if(x==63) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_BLUE );
	if(x==64) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_BLUE );
	if(x==65) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED );
	if(x==66) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN );
	if(x==67) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==68) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN | FOREGROUND_BLUE );
	if(x==69) SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), FOREGROUND_INTENSITY | FOREGROUND_GREEN);
	
	
}

void color2(int x)
{
	
	if(x==0) system("color 0F");
	if(x==1) system("color 1F");
	if(x==2) system("color 2F");
	if(x==3) system("color 3F");
	if(x==4) system("color 4F");
	if(x==5) system("color 5F");
	if(x==6) system("color 6F");
	if(x==7) system("color 7F");
	if(x==8) system("color 8F");
	if(x==9) system("color 9F");
	if(x==10) system("color 0A");
	if(x==11) system("color 1A");
	if(x==12) system("color 2A");
	if(x==13) system("color 3A");
	if(x==14) system("color 4A");
	if(x==15) system("color 5A");
	if(x==16) system("color 6A");
	if(x==17) system("color 7A");
	if(x==18) system("color 8A");
	if(x==19) system("color 9A");
	if(x==20) system("color 0B");
	if(x==21) system("color 1B");
	if(x==22) system("color 2B");
	if(x==23) system("color 3B");
	if(x==24) system("color 4B");
	if(x==25) system("color 5B");
	if(x==26) system("color 6B");
	if(x==27) system("color 7B");
	if(x==28) system("color 8B");
	if(x==29) system("color 9B");
	if(x==30) system("color 0C");
	if(x==31) system("color 1C");
	if(x==32) system("color 2C");
	if(x==33) system("color 3C");
	if(x==34) system("color 4C");
	if(x==35) system("color 5C");
	if(x==36) system("color 6C");
	if(x==37) system("color 7C");
	if(x==38) system("color 8C");
	if(x==39) system("color 9C");
	if(x==40) system("color 0D");
	if(x==41) system("color 1D");
	if(x==42) system("color 2D");
	if(x==43) system("color 3D");
	if(x==44) system("color 4D");
	if(x==45) system("color 5D");
	if(x==46) system("color 6D");
	if(x==47) system("color 7D");
	if(x==48) system("color 8D");
	if(x==49) system("color 9D");
	if(x==50) system("color 0E");
	if(x==51) system("color 1E");
	if(x==52) system("color 2E");
	if(x==53) system("color 3E");
	if(x==54) system("color 4E");
	if(x==55) system("color 5E");
	if(x==56) system("color 6E");
	if(x==57) system("color 7E");
	if(x==58) system("color 8E");
	if(x==59) system("color 9E");
} 
void full_screen(){
HWND hwnd = GetForegroundWindow();
int cx = GetSystemMetrics(SM_CXSCREEN);
int cy = GetSystemMetrics(SM_CYSCREEN);
LONG l_WinStyle = GetWindowLong(hwnd, GWL_STYLE);
SetWindowLong(hwnd, GWL_STYLE, (l_WinStyle | WS_POPUP | WS_MAXIMIZE) & ~WS_CAPTION & ~WS_THICKFRAME & ~WS_BORDER);
SetWindowPos(hwnd, HWND_TOP, 0, 0, cx, cy, 0);
}
void kong(int n,int opt,int sum)
{
	if(opt==1);
	else if(opt==2){
		for(int i=0;i<n;i++)
		cout<<" ";		
	}
	else if(opt==3){
		for(int i=0;i<13-n;i++)
		cout<<" ";		
	}else if(opt==4){
		
		if(sum%2==0)
		{
		for(int i=0;i<n;i++)
		cout<<" ";	
		}
		else if(sum%2==1){
		for(int i=0;i<13-n;i++)
		cout<<" ";	
		} 		
	}
}

void out(int i){
	int charout=0;
	for(int j=0;j<gunmu[i].size();j++)
	{
		if(opt4=='1') {
			if(gunmu[i][j]=='#'){
			cout<<"■";	
			j++;
			} else cout<<" ";		
		}
		else if(opt4=='2') {
			if(gunmu[i][j]=='#'){
			cout<<"◆";	
			j++;
			} else cout<<" ";	
		}
		else if(opt4=='3') {
			if(gunmu[i][j]=='#'){
			cout<<"●";	
			j++;
			} else cout<<" ";			
		}
		else {
					
			if(gunmu[i][j]=='#')
			{
			cout<<opt44[charout];
				
			if(charout==opt44.size()-1) charout=0;	
			else charout++;				
			} else cout<<" ";
			
			
		}

	}
	
	
}
int main(){
	full_screen();
	int x=0,opt,opt2,opt3;

	cout<<"请出入滚木方式："<<endl<<"1.字体随机彩色滚木 "<<endl<<"2.字体同色背景字体颜色随机搭配滚木"<<endl; 
	cin>>opt;
	cout<<"请出入滚木字体："<<endl<<"1.板正的滚木 "<<endl<<"2.左倾的滚木 "<<endl<<"3.右倾的滚木 "<<endl<<"4.妖娆的滚木 "<<endl; 
	cin>>opt2;	
	cout<<"请出入滚木速度：(输入值越小,滚木越快)"<<endl;
	cin>>opt3;	
	cout<<"请出入滚木字符：1.方块 2.菱形 3.圆形 4.自定义字符"<<endl;
	cin>>opt4;
	if(opt4=='4')
	{
		cin>>opt44;	
	}	
	
	
	int sum=0;
	while(1)
	{
		
	//cout<<sum;
		if(opt==1){
			int n=0;
			for(int i=0;i<12;i++)
			{
			kong(n,opt2,sum);
				for(int j=0;j<4;j++)
				{
				color(getRand(0,69));
				out(i);
				//cout<<gunmu[i];	
				}
			cout<<endl;
			Sleep(opt3);n++;		
			}
			   	

			color(getRand(0,69));cout<<"-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------< yanzhi 小提示：按下F11退出全屏 >"<<endl;Sleep(opt3);
		}
		else if(opt==2)
		{
			int n=0;
			color2(getRand(0,59));
			for(int i=0;i<12;i++)
			{
			kong(n,opt2,sum);
				for(int j=0;j<4;j++)
				out(i);
				//cout<<gunmu[i];	
				
			cout<<endl;
			Sleep(opt3);n++;		
			}
			cout<<"-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------< yanzhi 小提示：按下F11退出全屏 >"<<endl;Sleep(opt3);
		}
			
		sum++;
	//	if(n==9) n=0;
	//	else n++;	
	}
	return 0;
}																	
