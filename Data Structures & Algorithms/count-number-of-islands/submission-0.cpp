class Solution {
private:
    void dfs(size_t i, size_t j, vector<vector<bool>>& visited, vector<vector<char>>& grid){
        visited[i][j] = true;
        // up
        if(i > 0 && grid[i-1][j] == '1' &&!visited[i-1][j]){
            dfs(i-1, j, visited, grid);
        }
        // right
        if(j < grid[0].size()-1 && grid[i][j+1] == '1' && !visited[i][j+1]){
            dfs(i, j+1, visited, grid);
        }
        // left
        if(j > 0 && grid[i][j-1] == '1' && !visited[i][j-1]){
            dfs(i, j-1, visited, grid);
        }
        // down
        if(i < grid.size()-1 && grid[i+1][j] == '1' && !visited[i+1][j]){
            dfs(i+1, j, visited, grid);
        }

    }

public:
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size()));
        int total = 0;
        for(size_t i=0; i<grid.size(); i++){
            for(size_t j=0; j<grid[0].size(); j++) {
                if(grid[i][j] == '1' && !visited[i][j]){
                    total+=1;
                    dfs(i,j,visited,grid);
                }
            }
        }
        return total;
    }
};
