// 功能：将调用转交给 X509_VERIFY_PARAM_set_depth。
// 名称：X509_STORE_CTX_set_depth
// 地址：0x15ff84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set_depth(X509_STORE_CTX *ctx,int depth)

{
  X509_VERIFY_PARAM_set_depth((X509_VERIFY_PARAM *)ctx->crls,depth);
  return;
}
