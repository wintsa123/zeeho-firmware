// 功能：通过过程链接表转发对 EVP_CipherFinal_ex 的调用。
// 名称：EVP_CipherFinal_ex
// 地址：0x218cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CipherFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  int iVar1;

  iVar1 = EVP_CipherFinal_ex(ctx,outm,outl);
  return iVar1;
}
