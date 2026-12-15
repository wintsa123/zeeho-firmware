// 功能：调用 ASN1_item_verify 并返回其结果。
// 名称：X509_REQ_verify
// 地址：0x1613d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_verify(X509_REQ *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = ASN1_item_verify((ASN1_ITEM *)X509_REQ_INFO_it,(X509_ALGOR *)&a[1].references,
                           (ASN1_BIT_STRING *)a[2].sig_alg,a,r);
  return iVar1;
}
