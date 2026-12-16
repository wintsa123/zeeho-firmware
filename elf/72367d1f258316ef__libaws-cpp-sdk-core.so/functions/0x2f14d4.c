// 功能：通过过程链接表转发对 X509_STORE_CTX_get_error 的调用。
// 名称：X509_STORE_CTX_get_error
// 地址：0x2f14d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_CTX_get_error(X509_STORE_CTX *ctx)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_get_error(ctx);
  return iVar1;
}
