// 功能：实现 X509_CRL_set_version：设置、写入或发送数据；调用 ASN1_STRING_type_new、ASN1_INTEGER_set，根据条件分支处理，返回处理结果。
// 名称：X509_CRL_set_version
// 地址：0x1e6068
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_set_version(X509_CRL *x,long version)

{
  int iVar1;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar2;
  X509_CRL_INFO *pXVar3;

  if (x == (X509_CRL *)0x0) {
    return 0;
  }
  pXVar3 = x->crl;
  a = pXVar3->version;
  if (a == (ASN1_INTEGER *)0x0) {
    pAVar2 = ASN1_STRING_type_new(2);
    pXVar3->version = pAVar2;
    if (pAVar2 == (ASN1_STRING *)0x0) {
      return 0;
    }
    a = x->crl->version;
  }
  iVar1 = ASN1_INTEGER_set(a,version);
  return iVar1;
}
