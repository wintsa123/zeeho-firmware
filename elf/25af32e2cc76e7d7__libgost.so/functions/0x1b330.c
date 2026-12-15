// 功能：将调用转交给 ASN1_item_d2i。
// 名称：d2i_GOST_KEY_AGREEMENT_INFO
// 地址：0x1b330
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void d2i_GOST_KEY_AGREEMENT_INFO(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_KEY_AGREEMENT_INFO_it);
  return;
}
