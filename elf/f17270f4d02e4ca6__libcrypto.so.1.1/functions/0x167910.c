// 功能：将调用转交给 ASN1_item_new。
// 名称：PROFESSION_INFO_new
// 地址：0x167910
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_new(void)

{
  ASN1_item_new((ASN1_ITEM *)PROFESSION_INFO_it);
  return;
}
