// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_BIT_STRING_free
// 地址：0x1dea00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_BIT_STRING_free(ASN1_BIT_STRING *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASN1_BIT_STRING_it);
  return;
}
