using namespace std;

class BinaryTree {
 public:
  int value;
  BinaryTree* left;
  BinaryTree* right;

  BinaryTree(int value) {
    this->value = value;
    left = nullptr;
    right = nullptr;
  }
};
int nodeDepthsHelper(BinaryTree* current, int level) 
{
   if(current == nullptr) return 0;
   return level + nodeDepthsHelper(current->left,level + 1) + nodeDepthsHelper(current->right,level +1); 
}

int nodeDepths(BinaryTree* root) {
  // Write your code here.
  int sum=0;
  sum = nodeDepthsHelper(root,0);
  return sum;
}
