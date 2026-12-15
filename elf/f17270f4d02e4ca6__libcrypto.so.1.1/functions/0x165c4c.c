// 功能：将调用转交给 ASN1_item_free。
// 名称：IPAddressChoice_free
// 地址：0x165c4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IPAddressChoice_free(IPAddressChoice *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)IPAddressChoice_it);
  return;
}
