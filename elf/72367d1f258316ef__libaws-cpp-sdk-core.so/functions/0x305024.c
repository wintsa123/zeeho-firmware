// 功能：通过过程链接表转发对 EVP_PKEY_paramgen_init 的调用。
// 名称：EVP_PKEY_paramgen_init
// 地址：0x305024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_paramgen_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_PKEY_paramgen_init(ctx);
  return iVar1;
}
