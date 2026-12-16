// 功能：调用 X509_VERIFY_PARAM_set_flags 并返回其结果。
// 名称：X509_STORE_set_flags
// 地址：0x15bfa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_set_flags(X509_STORE *ctx,ulong flags)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set_flags(ctx->param,flags);
  return iVar1;
}
