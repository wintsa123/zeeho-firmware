// 功能：将调用转交给 ASN1_item_free。
// 名称：GOST_CIPHER_PARAMS_free
// 地址：0x1b464
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void GOST_CIPHER_PARAMS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_CIPHER_PARAMS_it);
  return;
}
