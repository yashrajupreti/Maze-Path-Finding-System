#include <iostream>
#include <vector>
using namespace std;

bool dfs(int i , int j , vector<vector<bool>>&vis,
vector<vector<char>>&grid,vector<pair<int,int>>&path,int n,int m){

    if( i < 0 || j < 0 || i>=n || j >=m || vis[i][j] || grid[i][j]=='1'){
        return false;
    }
    vis[i][j] = true;
    path.push_back({i,j});
    if( i == n-1 && j == m - 1){//to check element in top of current point//
        return true;
    }
    if(dfs(i-1,j,vis,grid,path,n,m))
    return true;
    if(dfs(i , j + 1 , vis ,grid ,path ,n ,m))
    return true;
    if(dfs(i + 1 , j , vis ,grid , path , n ,m))
    return true;
    if(dfs(i,j-1 , vis ,grid , path , n , m))
    return true;

    path.pop_back(); // this is done by backtracking for condition when we reach a dead end and no place to move and its also not a exit then delete that path.

    return false;
}

void displaymaze(vector<vector<char>>&grid , vector<pair<int , int>>&path){
    vector<vector<char>> result = grid;

    for(auto p : path){
        int i = p.first;
        int j = p.second;
        result[i][j]='*';
    }
    result[0][0] = 'S';
    int n = grid.size();
    int m = grid[0].size();

    result[n-1][m-1] = 'E';

    for(int i = 0 ;  i < n; i++){
        for(int j = 0 ; j < m ; j++)
        {
            cout<< result[i][j] <<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n , m;
    cout<<"==MAZE PATH FINDING SYSTEM==\n";
    cout<<"\nenter rows and columns:"<<endl;
    cin >> n >> m;
    if(!cin || n<=0 || m <= 0){
        cout<< "invalid input"<<endl;
        return 0;
    }
    vector<vector<char>>grid(n,vector<char>(m));
    cout<<"enter maze data ( 0  for path and 1 for wall:)"<<endl;
    for(int i = 0; i < n ; i++){
        for(int j = 0;  j < m ; j++){
            cin >> grid[i][j];

            if(!cin || ( grid[i][j] != '0' && grid[i][j] != '1')){
                cout<<"invalid maze inputs:"<<endl;
                return 0;
            }

        }
    }
    if(grid[0][0] == '1' || grid[n-1][m-1] == '1'){
        cout<< "start or end is blocked"<<endl;
        return 0;
    }
    vector<vector<bool>>vis(n,vector<bool>(m , false));
    vector<pair<int , int >>path;

    cout<< " orignal maze:"<<endl;

    for(int i = 0 ; i < n ; i++ ){
        for( int j = 0 ; j < m ; j++){
            cout<< grid[i][j] <<" ";
        }
        cout<<endl;
    }
    if(dfs(0 , 0 , vis , grid , path ,n , m)){
        cout<<"path found:";
        cout<<"solved maze is:"<<endl;
        displaymaze(grid , path);
        //for path length
        cout<< " path length:"<<path.size()-1 <<endl;
    }else{
        cout<<"path not found:"<<endl;
    }
    return 0 ;
}