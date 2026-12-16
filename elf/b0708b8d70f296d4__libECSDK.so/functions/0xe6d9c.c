// 功能：通过过程链接表转发对 EVP_SignFinal 的调用。
// 名称：EVP_SignFinal
// 地址：0xe6d9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_SignFinal(EVP_MD_CTX *ctx,uchar *md,uint *s,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_SignFinal(ctx,md,s,pkey);
  return iVar1;
}
