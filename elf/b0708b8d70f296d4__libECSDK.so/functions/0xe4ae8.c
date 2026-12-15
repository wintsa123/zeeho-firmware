// 功能：通过过程链接表转发对 X509_CRL_get0_by_cert 的调用。
// 名称：X509_CRL_get0_by_cert
// 地址：0xe4ae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_get0_by_cert(X509_CRL *crl,X509_REVOKED **ret,X509 *x)

{
  int iVar1;

  iVar1 = X509_CRL_get0_by_cert(crl,ret,x);
  return iVar1;
}
