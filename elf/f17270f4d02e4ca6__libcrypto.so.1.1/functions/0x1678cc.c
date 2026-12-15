// 功能：将调用转交给 ASN1_item_free。
// 名称：NAMING_AUTHORITY_free
// 地址：0x1678cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NAMING_AUTHORITY_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)NAMING_AUTHORITY_it);
  return;
}
