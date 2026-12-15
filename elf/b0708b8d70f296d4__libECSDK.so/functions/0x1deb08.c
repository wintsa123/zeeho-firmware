// 功能：将调用转交给 ASN1_item_free。
// 名称：ASN1_UTF8STRING_free
// 地址：0x1deb08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_UTF8STRING_free(ASN1_UTF8STRING *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASN1_UTF8STRING_it);
  return;
}
