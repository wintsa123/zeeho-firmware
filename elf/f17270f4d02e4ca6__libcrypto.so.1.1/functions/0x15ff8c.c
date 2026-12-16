// 功能：将调用转交给 X509_VERIFY_PARAM_set_flags。
// 名称：X509_STORE_CTX_set_flags
// 地址：0x15ff8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_flags(X509_STORE_CTX *ctx,ulong flags)

{
  X509_VERIFY_PARAM_set_flags((X509_VERIFY_PARAM *)ctx->crls,flags);
  return;
}
