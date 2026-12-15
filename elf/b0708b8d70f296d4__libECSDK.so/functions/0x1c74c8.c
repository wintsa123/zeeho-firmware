// 功能：将调用转交给 ASN1_item_free。
// 名称：ECPARAMETERS_free
// 地址：0x1c74c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ECPARAMETERS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)ECPARAMETERS_it);
  return;
}
