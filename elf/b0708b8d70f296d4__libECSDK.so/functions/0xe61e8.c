// 功能：通过过程链接表转发对 X509_CRL_add0_revoked 的调用。
// 名称：X509_CRL_add0_revoked
// 地址：0xe61e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_add0_revoked(X509_CRL *crl,X509_REVOKED *rev)

{
  int iVar1;

  iVar1 = X509_CRL_add0_revoked(crl,rev);
  return iVar1;
}
