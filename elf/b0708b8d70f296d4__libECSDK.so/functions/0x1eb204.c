// 功能：将调用转交给 ASN1_item_free。
// 名称：GENERAL_NAME_free
// 地址：0x1eb204
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void GENERAL_NAME_free(GENERAL_NAME *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)GENERAL_NAME_it);
  return;
}
