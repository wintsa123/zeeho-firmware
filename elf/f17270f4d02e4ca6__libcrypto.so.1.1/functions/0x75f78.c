// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_PRINTABLE_free
// 地址：0x75f78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_PRINTABLE_free(ASN1_STRING *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASN1_PRINTABLE_it);
  return;
}
