// 功能：通过过程链接表转发对 EVP_DigestSignInit 的调用。
// 名称：EVP_DigestSignInit
// 地址：0x304f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestSignInit(EVP_MD_CTX *ctx,EVP_PKEY_CTX **pctx,EVP_MD *type,ENGINE *e,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_DigestSignInit(ctx,pctx,type,e,pkey);
  return iVar1;
}
