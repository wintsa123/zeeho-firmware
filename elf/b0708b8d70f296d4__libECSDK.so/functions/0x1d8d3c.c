// 功能：实现 X509_keyid_set1：设置、写入或发送数据；调用 ASN1_OCTET_STRING_free、X509_CERT_AUX_new、ASN1_OCTET_STRING_new、ASN1_STRING_set，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509_keyid_set1
// 地址：0x1d8d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_keyid_set1(X509 *x,uchar *id,int len)

{
  ASN1_STRING *str;
  int iVar1;
  ASN1_OCTET_STRING *a;
  X509_CERT_AUX *pXVar2;

  if (id == (uchar *)0x0) {
    if (((x != (X509 *)0x0) && (*(int *)(x->sha1_hash + 0xc) != 0)) &&
       (a = *(ASN1_OCTET_STRING **)(*(int *)(x->sha1_hash + 0xc) + 0xc),
       a != (ASN1_OCTET_STRING *)0x0)) {
      ASN1_OCTET_STRING_free(a);
      *(undefined4 *)(*(int *)(x->sha1_hash + 0xc) + 0xc) = 0;
    }
    return 1;
  }
  if (x == (X509 *)0x0) {
    return 0;
  }
  pXVar2 = *(X509_CERT_AUX **)(x->sha1_hash + 0xc);
  if (pXVar2 == (X509_CERT_AUX *)0x0) {
    pXVar2 = X509_CERT_AUX_new();
    *(X509_CERT_AUX **)(x->sha1_hash + 0xc) = pXVar2;
    if (pXVar2 == (X509_CERT_AUX *)0x0) {
      return 0;
    }
  }
  str = pXVar2->keyid;
  if (str == (ASN1_STRING *)0x0) {
    str = ASN1_OCTET_STRING_new();
    pXVar2->keyid = str;
    if (str == (ASN1_OCTET_STRING *)0x0) {
      return 0;
    }
  }
  iVar1 = ASN1_STRING_set(str,id,len);
  return iVar1;
}
