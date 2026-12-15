// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：X509_ATTRIBUTE_dup
// 地址：0x161fe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_ATTRIBUTE_dup(X509_ATTRIBUTE *xa)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = ASN1_item_dup((ASN1_ITEM *)X509_ATTRIBUTE_it,xa);
  return pXVar1;
}
