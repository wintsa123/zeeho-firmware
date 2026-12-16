// 功能：通过过程链接表转发对 X509_STORE_CTX_free 的调用。
// 名称：X509_STORE_CTX_free
// 地址：0x2efcbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_STORE_CTX_free(X509_STORE_CTX *ctx)

{
  X509_STORE_CTX_free(ctx);
  return;
}
