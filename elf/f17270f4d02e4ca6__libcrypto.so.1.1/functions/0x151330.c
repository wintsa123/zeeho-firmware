// 功能：将调用转交给 ASN1_item_new。
// 名称：ESS_CERT_ID_V2_new
// 地址：0x151330
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ESS_CERT_ID_V2_new(void)

{
  ASN1_item_new((ASN1_ITEM *)&DAT_001d4b70);
  return;
}
