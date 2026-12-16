// 功能：实现 X509_policy_node_get0_parent：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_policy_node_get0_parent
// 地址：0x1640b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_POLICY_NODE * X509_policy_node_get0_parent(X509_POLICY_NODE *node)

{
  X509_POLICY_NODE *pXVar1;

  pXVar1 = (X509_POLICY_NODE *)0x0;
  if (node != (X509_POLICY_NODE *)0x0) {
    pXVar1 = *(X509_POLICY_NODE **)(node + 4);
  }
  return pXVar1;
}
