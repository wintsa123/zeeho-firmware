// 功能：实现 X509_STORE_CTX_get_explicit_policy：设置、写入或发送数据；返回处理结果。
// 名称：X509_STORE_CTX_get_explicit_policy
// 地址：0x1e5df4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_get_explicit_policy(X509_STORE_CTX *ctx)

{
  return ctx->explicit_policy;
}
