// 功能：通过过程链接表转发对 RSA_public_encrypt 的调用。
// 名称：RSA_public_encrypt
// 地址：0x15d288
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_public_encrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

  iVar1 = RSA_public_encrypt(flen,from,to,rsa,padding);
  return iVar1;
}
