// 功能：将调用转交给 X509_VERIFY_PARAM_set_time。
// 名称：X509_STORE_CTX_set_time
// 地址：0x15ff94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_time(X509_STORE_CTX *ctx,ulong flags,time_t t)

{
  X509_VERIFY_PARAM_set_time((X509_VERIFY_PARAM *)ctx->crls,t);
  return;
}
