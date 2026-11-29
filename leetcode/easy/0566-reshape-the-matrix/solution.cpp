class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();
        
        // Return original matrix if total element counts don't match
        if (m * n != r * c) {
            return mat;
        }
        
        vector<vector<int>> ans(r, vector<int>(c));
        
        // Map elements in row-traversing order using a 1D index
        for (int i = 0; i < m * n; ++i) {
            ans[i / c][i % c] = mat[i / n][i % n];
        }
        
        return ans;
    }
};
