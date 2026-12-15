// 功能：将调用转交给 ASN1_item_new。
// 名称：TS_ACCURACY_new
// 地址：0x151024
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_ACCURACY_new(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001d4ae4);
  return;
}
