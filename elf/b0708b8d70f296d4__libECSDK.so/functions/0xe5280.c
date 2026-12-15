// 功能：通过过程链接表转发对 RSA_verify_PKCS1_PSS_mgf1 的调用。
// 名称：RSA_verify_PKCS1_PSS_mgf1
// 地址：0xe5280
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_verify_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,uchar *EM,int sLen)

{
  int iVar1;

  iVar1 = RSA_verify_PKCS1_PSS_mgf1(rsa,mHash,Hash,mgf1Hash,EM,sLen);
  return iVar1;
}
