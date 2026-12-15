// 功能：通过过程链接表转发对 HMAC_Init_ex 的调用。
// 名称：HMAC_Init_ex
// 地址：0x30f798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int HMAC_Init_ex(HMAC_CTX *ctx,void *key,int len,EVP_MD *md,ENGINE *impl)

{
  int iVar1;

  iVar1 = HMAC_Init_ex(ctx,key,len,md,impl);
  return iVar1;
}
