// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_NULL_free
// 地址：0x75ec8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_NULL_free(ASN1_NULL *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASN1_NULL_it);
  return;
}
