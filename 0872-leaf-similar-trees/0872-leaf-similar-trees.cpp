/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
     vector<int> tree;

    void orderTraversal(TreeNode* root)
    {
        if(root == NULL)
            return;
            
        orderTraversal(root->left);
        if(root->left==NULL && root->right==NULL)
          tree.push_back(root->val);
        orderTraversal(root->right);
    }

    vector<int> inorderTraversal(TreeNode* root)
    {
        tree.clear();          // Good practice
        orderTraversal(root);  // Call the recursive function
        return tree;
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>a=inorderTraversal(root1);
        vector<int>b=inorderTraversal(root2);
        if(a.size()!=b.size())
         return false;
         else
         {
            for(int i=0;i<a.size();i++)
            {
                if(a[i]!=b[i])
                 return false;
            }
         }
         return true;
    }
};