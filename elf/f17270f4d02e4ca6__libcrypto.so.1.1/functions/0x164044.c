// 功能：实现 X509_policy_tree_get0_level：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_policy_tree_get0_level
// 地址：0x164044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_POLICY_LEVEL * X509_policy_tree_get0_level(X509_POLICY_TREE *tree,int i)

{
  uint uVar1;

  uVar1 = (uint)i >> 0x1f;
  if (tree == (X509_POLICY_TREE *)0x0) {
    uVar1 = 1;
  }
  if ((uVar1 == 0) && (i < *(int *)(tree + 4))) {
    return (X509_POLICY_LEVEL *)(*(int *)tree + i * 0x10);
  }
  return (X509_POLICY_LEVEL *)0x0;
}
