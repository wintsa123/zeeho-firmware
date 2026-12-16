// 功能：将调用转交给 ASN1_item_free。
// 名称：NAME_CONSTRAINTS_free
// 地址：0x16d0d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NAME_CONSTRAINTS_free(NAME_CONSTRAINTS *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)NAME_CONSTRAINTS_it);
  return;
}
