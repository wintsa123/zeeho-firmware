// 功能：将调用转交给 ASN1_item_free。
// 名称：EXTENDED_KEY_USAGE_free
// 地址：0x16c070
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EXTENDED_KEY_USAGE_free(EXTENDED_KEY_USAGE *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)EXTENDED_KEY_USAGE_it);
  return;
}
