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
    bool isBalanced(TreeNode* root) {
         return dfs_ht(root) != -1 ;
    }

    int dfs_ht(TreeNode *root){
        if(root == nullptr)
        return 0 ;

    int lh = dfs_ht(root->left);
    if(lh == -1) 
    return -1 ;

    int rh = dfs_ht(root->right);
    if(rh == -1) 
    return -1 ;

    if(abs(lh-rh) >1 ) 
    return -1 ;

    return max(lh,rh)+1 ;
    }

};