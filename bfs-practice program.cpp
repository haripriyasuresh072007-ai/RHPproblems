#include<iostream>
#include<queue>
#include<vector>
#include<string>
const int diff[9]={-1,1,0,-1,-1,0,1,1,-1};
using namespace std;
int main(){
	int r,c;
	cin>>r>>c;
	vector<vector<char>> grid(r,vector<char>(c));
	queue<pair<int,int>> q;
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			cin>>grid[i][j];
		}
	}
	for(int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			if(grid[i][j]=='R'){
				q.push(make_pair(i,j));
				grid[i][j]='#';
				/*i=r;*/
				break;
			}
		}
	}
	int hops=-1;
	bool found=false;
	while(!q.empty()){
		int qsize=q.size();
		hops++;
		while(qsize--){
			auto[row,col]=q.front();
			q.pop();
			for(int i=0;i<8;i++){
				int ar=row+diff[i],ac=col+diff[i+1];
				if(ar>=0 && ar<r && ac>=0 && ac<c && grid[ar][ac]!='#'){
					if(grid[ar][ac]=='0'){
						q.push(make_pair(ar,ac));
						grid[ar][ac]='#';
					}
					else if(grid[ar][ac]=='C'){
						found=true;
						q.push(make_pair(ar,ac));
						grid[ar][ac]='#';
					}
				}
			}
			if(found) break;
		}
		if(found) break;
	}
	if(found){
		cout<<hops+1<<endl;
	}
	else{
		cout<<-1<<endl;
	}
}