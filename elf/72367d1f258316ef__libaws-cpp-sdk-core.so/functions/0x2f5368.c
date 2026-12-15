// 功能：通过过程链接表转发对 EVP_PKEY_CTX_new 的调用。
// 名称：EVP_PKEY_CTX_new
// 地址：0x2f5368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_CTX * EVP_PKEY_CTX_new(EVP_PKEY *pkey,ENGINE *e)

{
  EVP_PKEY_CTX *pEVar1;

  pEVar1 = EVP_PKEY_CTX_new(pkey,e);
  return pEVar1;
}
