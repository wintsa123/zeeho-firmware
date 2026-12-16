// 功能：通过过程链接表转发对 X509_STORE_CTX_set0_crls 的调用。
// 名称：X509_STORE_CTX_set0_crls
// 地址：0x2f8464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_STORE_CTX_set0_crls(X509_STORE_CTX *c,stack_st_X509_CRL *sk)

{
  X509_STORE_CTX_set0_crls(c,sk);
  return;
}
