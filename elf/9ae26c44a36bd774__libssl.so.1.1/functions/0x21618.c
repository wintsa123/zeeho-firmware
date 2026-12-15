// 功能：通过过程链接表转发对 EVP_EncryptFinal 的调用。
// 名称：EVP_EncryptFinal
// 地址：0x21618
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_EncryptFinal(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_EncryptFinal(ctx,out,outl);
  return iVar1;
}
