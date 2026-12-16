// 功能：调用 RSA_padding_add_PKCS1_PSS_mgf1 并返回其结果。
// 名称：RSA_padding_add_PKCS1_PSS
// 地址：0x220520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_PSS(RSA *rsa,uchar *EM,uchar *mHash,EVP_MD *Hash,int sLen)

{
  int iVar1;

  iVar1 = RSA_padding_add_PKCS1_PSS_mgf1(rsa,EM,mHash,Hash,(EVP_MD *)0x0,sLen);
  return iVar1;
}
