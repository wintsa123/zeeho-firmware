// 功能：将调用转交给 ASN1_item_free。
// 名称：POLICY_CONSTRAINTS_free
// 地址：0x16de10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void POLICY_CONSTRAINTS_free(POLICY_CONSTRAINTS *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)POLICY_CONSTRAINTS_it);
  return;
}
