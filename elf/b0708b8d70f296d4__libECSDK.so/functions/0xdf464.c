// 功能：通过过程链接表转发对 X509_policy_tree_get0_user_policies 的调用。
// 名称：X509_policy_tree_get0_user_policies
// 地址：0xdf464
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_POLICY_NODE * X509_policy_tree_get0_user_policies(X509_POLICY_TREE *tree)

{
  stack_st_X509_POLICY_NODE *psVar1;

  psVar1 = X509_policy_tree_get0_user_policies(tree);
  return psVar1;
}
