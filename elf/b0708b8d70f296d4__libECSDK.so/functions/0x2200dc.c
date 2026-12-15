// 功能：调用 RSA_verify_PKCS1_PSS_mgf1 并返回其结果。
// 名称：RSA_verify_PKCS1_PSS
// 地址：0x2200dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_verify_PKCS1_PSS(RSA *rsa,uchar *mHash,EVP_MD *Hash,uchar *EM,int sLen)

{
  int iVar1;

  iVar1 = RSA_verify_PKCS1_PSS_mgf1(rsa,mHash,Hash,(EVP_MD *)0x0,EM,sLen);
  return iVar1;
}
