class Solution {
    void rot_surrounding(int i, int j, vector<vector<int>>& grid, queue<pair<int, int>>& q_new){
        int dirs[4][2] = {{-1,0},{0,1},{1,0},{0,-1}};
        for(auto& d : dirs){
            int y = i + d[0];
            int x = j + d[1];
            if(0 <= x && x < grid[0].size() && 0 <= y && y < grid.size()){
                if(grid[y][x] == 1){
                    grid[y][x] = 2;
                    q_new.push({y, x});
                }
            }
        }
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        for(size_t i=0; i<grid.size(); i++){
            for(size_t j=0; j<grid[0].size(); j++){
                if(grid[i][j] == 2){
                    q.push({i, j});
                }
            }
        }

        // BFS with new queues every round
        int minute = 0;
        while(!q.empty()) {
            queue<pair<int, int>> q_new;
            while(!q.empty()){
                auto cur = q.front();
                q.pop();
                rot_surrounding(cur.first, cur.second, grid, q_new);
            }
            
            q = q_new;
            // if(!q.empty()){
            minute++;
            // }
        }
        if(minute > 0){
            minute--;
        }
        
        // If there are any left over at the end
        for(size_t i=0; i<grid.size(); i++){
            for(size_t j=0; j<grid[0].size(); j++){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return minute;
    }
};
