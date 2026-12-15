// 功能：通过过程链接表转发对 EVP_PKEY_paramgen 的调用。
// 名称：EVP_PKEY_paramgen
// 地址：0x2f8b9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_paramgen(EVP_PKEY_CTX *ctx,EVP_PKEY **ppkey)

{
  int iVar1;

  iVar1 = EVP_PKEY_paramgen(ctx,ppkey);
  return iVar1;
}
