/*You are given a map of islands represented as an n x m grid. Each cell is either:
•	1: Land (island)
•	0: Water
An island is formed by connecting adjacent lands horizontally or vertically (4 directions). Diagonals don't count.
Your task is to find the number of connected islands in the grid using Depth-First Search (DFS).
Input:
•	First line: Two integers n and m (1 ≤ n, m ≤ 1000)
•	Next n lines: Each containing m space-separated integers (0 or 1)
Output:
•	Single integer: The number of connected islands
Example 1:
text
Input:
4 5
1 1 0 0 0
1 1 0 0 0
0 0 1 0 0
0 0 0 1 1

Output:
3

Explanation:
There are 3 islands:
1. Top-left 2x2 block
2. Single cell at (2,2)
3. Two connected cells at bottom-right
Example 2:
text
Input:
3 3
1 0 1
0 1 0
1 0 1

Output:
5

Explanation:
Each land cell is separate (diagonals don't count)

Solve : */

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Example grid
    vector<vector<int>> grid = {
        {1, 1, 0, 0, 0},
        {1, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 1}
    };
    
    int n = grid.size();
    int m = grid[0].size();
    
    function<void(int, int)> dfs = [&](int i, int j) {
        if (i < 0 || i >= n || j < 0 || j >= m || grid[i][j] == 0)
            return;
        
        grid[i][j] = 0; // Mark visited
        
        dfs(i+1, j); // down
        dfs(i-1, j); // up  
        dfs(i, j+1); // right
        dfs(i, j-1); // left
    };
    
    int islands = 0;
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 1) {
                islands++;
                dfs(i, j);
            }
        }
    }
    
    cout << "Number of islands: " << islands << endl;
    return 0;
}

