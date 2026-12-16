// 功能：通过过程链接表转发对 EVP_PKEY_derive 的调用。
// 名称：EVP_PKEY_derive
// 地址：0x30b064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_derive(EVP_PKEY_CTX *ctx,uchar *key,size_t *keylen)

{
  int iVar1;

  iVar1 = EVP_PKEY_derive(ctx,key,keylen);
  return iVar1;
}
