// 功能：通过过程链接表转发对 X509_CRL_get0_by_serial 的调用。
// 名称：X509_CRL_get0_by_serial
// 地址：0xe6d38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_get0_by_serial(X509_CRL *crl,X509_REVOKED **ret,ASN1_INTEGER *serial)

{
  int iVar1;

  iVar1 = X509_CRL_get0_by_serial(crl,ret,serial);
  return iVar1;
}
