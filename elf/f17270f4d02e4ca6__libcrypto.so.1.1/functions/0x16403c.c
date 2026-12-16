// 功能：实现 X509_policy_tree_level_count：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：X509_policy_tree_level_count
// 地址：0x16403c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_policy_tree_level_count(X509_POLICY_TREE *tree)

{
  int iVar1;

  iVar1 = 0;
  if (tree != (X509_POLICY_TREE *)0x0) {
    iVar1 = *(int *)(tree + 4);
  }
  return iVar1;
}
