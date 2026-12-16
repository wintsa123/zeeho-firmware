// 功能：通过过程链接表转发对 EVP_PKEY_free 的调用。
// 名称：EVP_PKEY_free
// 地址：0x2e90a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  EVP_PKEY_free(pkey);
  return;
}
