// 功能：将调用转交给 ASN1_item_free。
// 名称：X509_NAME_free
// 地址：0x162e08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_NAME_free(X509_NAME *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)X509_NAME_it);
  return;
}
