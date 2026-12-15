// 功能：实现 X509_set_version：设置、写入或发送数据；调用 ASN1_INTEGER_free、ASN1_INTEGER_new、ASN1_INTEGER_set，根据条件分支处理，返回处理结果。
// 名称：X509_set_version
// 地址：0x15c800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_set_version(X509 *x,long version)

{
  X509_CINF *a;
  int iVar1;

  if (x == (X509 *)0x0) {
    return 0;
  }
  a = x->cert_info;
  if (version == 0) {
    ASN1_INTEGER_free((ASN1_STRING *)a);
    x->cert_info = (X509_CINF *)0x0;
    return 1;
  }
  if (a == (X509_CINF *)0x0) {
    a = (X509_CINF *)ASN1_INTEGER_new();
    x->cert_info = a;
    if (a == (X509_CINF *)0x0) {
      return 0;
    }
  }
  iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)a,version);
  return iVar1;
}
