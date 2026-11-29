class Solution {
public:
    void dfs(TreeNode* root, vector<int>& tree)
    {
        if(root == NULL)
            return;

        if(root->left == NULL && root->right == NULL)
            tree.push_back(root->val);

        dfs(root->left, tree);
        dfs(root->right, tree);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2)
    {
        vector<int> a, b;

        dfs(root1, a);
        dfs(root2, b);

        return a == b;
    }
};