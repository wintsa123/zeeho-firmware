// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_ATTRIBUTE_free
// 地址：0x161fcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_ATTRIBUTE_free(X509_ATTRIBUTE *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_ATTRIBUTE_it);
  return;
}
