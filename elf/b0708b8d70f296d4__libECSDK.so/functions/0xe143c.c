// 功能：通过过程链接表转发对 RSA_private_encrypt 的调用。
// 名称：RSA_private_encrypt
// 地址：0xe143c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_private_encrypt(int flen,uchar *from,uchar *to,RSA *rsa,int padding)

{
  int iVar1;

  iVar1 = RSA_private_encrypt(flen,from,to,rsa,padding);
  return iVar1;
}
