// 功能：将调用转交给 ASN1_item_free。
// 名称：DIRECTORYSTRING_free
// 地址：0x1def80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DIRECTORYSTRING_free(ASN1_STRING *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)DIRECTORYSTRING_it);
  return;
}
