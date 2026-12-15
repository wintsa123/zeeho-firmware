// 功能：实现 X509_STORE_CTX_get0_current_crl：设置、写入或发送数据；返回处理结果。
// 名称：X509_STORE_CTX_get0_current_crl
// 地址：0x1e59a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CRL * X509_STORE_CTX_get0_current_crl(X509_STORE_CTX *ctx)

{
  return ctx->current_crl;
}
