// 功能：实现 X509_CRL_set_version：设置、写入或发送数据；调用 ASN1_INTEGER_new、ASN1_INTEGER_set，根据条件分支处理，返回处理结果。
// 名称：X509_CRL_set_version
// 地址：0x160a48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_set_version(X509_CRL *x,long version)

{
  X509_CRL_INFO *a;
  int iVar1;

  if (x == (X509_CRL *)0x0) {
    return 0;
  }
  a = x->crl;
  if (a == (X509_CRL_INFO *)0x0) {
    a = (X509_CRL_INFO *)ASN1_INTEGER_new();
    x->crl = a;
    if (a == (X509_CRL_INFO *)0x0) {
      return 0;
    }
  }
  iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)a,version);
  return iVar1;
}
