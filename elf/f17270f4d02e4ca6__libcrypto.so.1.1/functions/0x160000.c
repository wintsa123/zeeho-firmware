// 功能：实现 X509_STORE_CTX_get0_policy_tree：设置、写入或发送数据；返回处理结果。
// 名称：X509_STORE_CTX_get0_policy_tree
// 地址：0x160000
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_POLICY_TREE * X509_STORE_CTX_get0_policy_tree(X509_STORE_CTX *ctx)

{
  return (X509_POLICY_TREE *)ctx->chain;
}
