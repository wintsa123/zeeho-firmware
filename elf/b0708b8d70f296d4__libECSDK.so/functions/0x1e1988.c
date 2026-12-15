// 功能：将调用转交给 ASN1_item_free。
// 名称：PBE2PARAM_free
// 地址：0x1e1988
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PBE2PARAM_free(PBE2PARAM *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PBE2PARAM_it);
  return;
}
