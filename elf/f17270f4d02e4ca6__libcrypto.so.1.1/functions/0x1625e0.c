// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：X509_CRL_dup
// 地址：0x1625e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_CRL * X509_CRL_dup(X509_CRL *crl)

{
  X509_CRL *pXVar1;

  pXVar1 = ASN1_item_dup((ASN1_ITEM *)X509_CRL_it,crl);
  return pXVar1;
}
