#include<iostream>
#include<map>
#include<queue>
#include<set>
#include<vector>
using namespace std;
int main(){
	int road;
	cin>>road;
	map<int,vector<pair<int,int>>> g;
	set<int>vis;
	priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
	while(road--){
		int src,des,dist;cin>>src>>des>>dist;
		g[src].push_back(make_pair(dist,des));
		g[des].push_back(make_pair(dist,src));
	}
	int st,end;cin>>st>>end;
	pq.push(make_pair(0,st));
	while(!pq.empty()){
		auto[currdist,city]= pq.top();pq.pop();
		if(!vis.contains(city)){
			vis.insert(city);
		}
		if(city==end){ cout<<currdist<<"\n";
		cout<<"\n";
		return 0;
		}
	
		for(auto[ocd,oc]:g[city]){
			if(!vis.contains(oc)){
				
				pq.push(make_pair(ocd+currdist,oc));
			}
		}
	}
	cout<<"Destination can't be reached";
	return 0;
	}
