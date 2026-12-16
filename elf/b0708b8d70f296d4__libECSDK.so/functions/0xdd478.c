// 功能：通过过程链接表转发对 PKCS7_SIGNER_INFO_set 的调用。
// 名称：PKCS7_SIGNER_INFO_set
// 地址：0xdd478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_SIGNER_INFO_set(PKCS7_SIGNER_INFO *p7i,X509 *x509,EVP_PKEY *pkey,EVP_MD *dgst)

{
  int iVar1;

  iVar1 = PKCS7_SIGNER_INFO_set(p7i,x509,pkey,dgst);
  return iVar1;
}
