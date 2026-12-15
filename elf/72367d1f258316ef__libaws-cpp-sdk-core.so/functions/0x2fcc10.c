// 功能：通过过程链接表转发对 X509_verify_cert 的调用。
// 名称：X509_verify_cert
// 地址：0x2fcc10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_verify_cert(X509_STORE_CTX *ctx)

{
  int iVar1;

  iVar1 = X509_verify_cert(ctx);
  return iVar1;
}
