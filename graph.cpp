#include<bits/stdc++.h>
#include<chrono>
using namespace std;

vector<int> bfsofgraph(int V,vector<int> ad[]){
    int vis[V]={0};
    vis[0]=1;
    queue<int> q;
    q.push(0);
    vector<int> bfs;
    while(!q.empty()){
        int node=q.front();
        q.pop();
        bfs.push_back(node);
        for(auto it :ad[node]){
            if(!vis[it]){
                vis[it]=1;
                q.push(it);
            }
        }
    }
    return bfs;
}
void dfs(int node,vector<int> ad[],int vis[],vector<int> &ln){
    vis[node]=1;
    ln.push_back(node);
    for(auto it:ad[node]){
        if(!vis[node]){
            dfs(it,ad,vis,ln);
        }
    }
}
vector<int> dfsofgraph(int V,vector<int> ad[]){
    int vis[V]={0};
    int start=0;
    vector<int> ln;
    dfs(start,ad,vis,ln);
    }
int main(){
    int n,m;
    cin>>n>>m;
    int adj[n+1][m+1];
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u][v]=1;
        adj[v][u]=1;
    }
    vector<int> ad[n+1];
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        ad[u].push_back(v);
        ad[v].push_back(u);
    }
}