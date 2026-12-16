// 功能：通过过程链接表转发对 EVP_DigestFinal_ex 的调用。
// 名称：EVP_DigestFinal_ex
// 地址：0xe839c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestFinal_ex(EVP_MD_CTX *ctx,uchar *md,uint *s)

{
  int iVar1;

  iVar1 = EVP_DigestFinal_ex(ctx,md,s);
  return iVar1;
}
