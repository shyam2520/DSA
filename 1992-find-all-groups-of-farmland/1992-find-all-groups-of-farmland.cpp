class Solution {
public:
    // vector<vector<int>>
    int x=-1,y=-1; 
    void dfs(vector<vector<int>>& land,int i,int j){
        if(i<0 || j<0 || i==land.size() || j==land[0].size() || land[i][j]==0) return;
        x=max(x,i);
        y=max(y,j);
        land[i][j]=0;
        dfs(land,i+1,j);
        dfs(land,i,j+1);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // return {{}};
        // dfs from the first 0 and mark every right & bottom to be 0 
        // go till the max update the max coordinate , so you would get the start point and the end opint 
        vector<vector<int>> ans;
        int m=land.size(),n=land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==0) continue;
                x=i,y=j;
                dfs(land,x,y);
                ans.push_back({i,j,x,y});
            }
        }
        return ans;

    }
};