// 功能：通过过程链接表转发对 EVP_PKEY_free 的调用。
// 名称：EVP_PKEY_free
// 地址：0x165c7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  EVP_PKEY_free(pkey);
  return;
}
