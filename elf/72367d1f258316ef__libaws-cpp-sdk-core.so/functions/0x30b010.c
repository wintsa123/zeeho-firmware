// 功能：通过过程链接表转发对 EVP_PKEY_new 的调用。
// 名称：EVP_PKEY_new
// 地址：0x30b010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKEY_new();
  return pEVar1;
}
