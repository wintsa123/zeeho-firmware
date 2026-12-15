// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_ENUMERATED_free
// 地址：0x1de9a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_ENUMERATED_free(ASN1_ENUMERATED *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASN1_ENUMERATED_it);
  return;
}
