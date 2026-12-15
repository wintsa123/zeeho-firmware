// 功能：将调用转交给 ASN1_item_d2i。
// 名称：d2i_ESS_SIGNING_CERT_V2
// 地址：0x151364
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void d2i_ESS_SIGNING_CERT_V2(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)&DAT_001d4b8c);
  return;
}
