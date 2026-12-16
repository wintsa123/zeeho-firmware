// 功能：实现 X509_STORE_CTX_get0_current_issuer：设置、写入或发送数据；返回处理结果。
// 名称：X509_STORE_CTX_get0_current_issuer
// 地址：0x1e59a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * X509_STORE_CTX_get0_current_issuer(X509_STORE_CTX *ctx)

{
  return ctx->current_issuer;
}
