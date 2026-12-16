// 功能：调用 X509_VERIFY_PARAM_set1 并返回其结果。
// 名称：X509_STORE_set1_param
// 地址：0x15bfc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_set1_param(X509_STORE *ctx,X509_VERIFY_PARAM *pm)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set1(ctx->param,pm);
  return iVar1;
}
