// 功能：调用 X509_VERIFY_PARAM_set_purpose 并返回其结果。
// 名称：X509_STORE_set_purpose
// 地址：0x15bfb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_set_purpose(X509_STORE *ctx,int purpose)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set_purpose(ctx->param,purpose);
  return iVar1;
}
