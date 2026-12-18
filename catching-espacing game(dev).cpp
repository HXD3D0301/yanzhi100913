#include<bits/stdc++.h>
#include<windows.h>
using namespace std;
int zhuix=1,zhuiy=1,taox=5,taoy=5,mapx,mapy;
int taoyi=1,zhuiyi=1;
int Map[100][100];

int getRand(int min, int max) {
return (rand() % (max - min + 1)) + min;
}
void make(){
	srand(time(0));
	
	for(int i=0;i<mapx;i++)
	{
		for(int j=0;j<mapy;j++)
		{
			if(getRand(1,100)>95) Map[i][j]=1;
			if(getRand(1,100)>10&&Map[i][j+1]==1||Map[i][j-1]==1||Map[i+1][j]==1||Map[i-1][j]==1);
		}
		
	cout<<endl;
	}
	
	
}
void look(){
	system("cls");
	for(int i=0;i<mapx;i++)
	{
		for(int j=0;j<mapy;j++)
		{
			if(i==zhuix&&j==zhuiy) cout<<"△";
			else if(i==taox&&j==taoy) cout<<"○";
			else if(Map[i][j]==1) cout<<"■";
			else cout<<"  ";
		}
		
	cout<<endl;
	}
	
	
cout<<"逃生者X:"<<taox<<" 逃生者Y:"<<taoy<<" 追捕者X:"<<zhuix<<" 追捕者Y:"<<zhuiy<<endl;
}
void wait(){
	

		if(GetAsyncKeyState(VK_UP)&0x8000){
			if(taox>=0+taoyi) taox-=taoyi;
		look();
		}
		if(GetAsyncKeyState(VK_DOWN)&0x8000){
			if(taox<=mapx-taoyi-1) taox+=taoyi;
		look();
		}		
		if(GetAsyncKeyState(VK_LEFT)&0x8000){
			if(taoy>=0+taoyi) taoy-=taoyi;
		look();
		}		
		if(GetAsyncKeyState(VK_RIGHT)&0x8000){
			if(taoy<=mapy-taoyi-1) taoy+=taoyi;
		look();
		}
		/*
		if(GetAsyncKeyState(VK_NUMPAD0)&0x65){
			if(zhuix>=0+zhuiyi) zhuix-=zhuiyi;
		look();
		}	
		if(GetAsyncKeyState(VK_NUMPAD0)&0x62){
			if(zhuix<=mapx-zhuiyi-1) zhuix+=zhuiyi;
		look();
		}
		if(GetAsyncKeyState(VK_NUMPAD0)&0x61){
			if(zhuiy>=0+zhuiyi) zhuiy-=zhuiyi;
		look();
		}
		if(GetAsyncKeyState(VK_NUMPAD0)&0x63){
			if(zhuiy<=mapy-zhuiyi-1) zhuiy+=zhuiyi;
		look();
		}		
		*/
			
}
	

void zhuye(){
	system("cls");
	cout<<"追逃游戏测试版"<<endl;
	cout<<"1.开始游戏"<<endl; 
}
void bianji(){
	system("cls");
	cout<<"输入地图大小:(x,y)"<<endl;
	cin>>mapx>>mapy; 
	make();
}
void game(){
	look();	
	while(1)
	{
		wait();	
		Sleep(50); 
	}
	
}
int main(){
	int opt;
	while(1){
	zhuye();
		cin>>opt;
		if(opt==1)
		{
			bianji();
			game();

		}

	
	}
	return 0;
}
