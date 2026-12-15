// 功能：将调用转交给 ASN1_item_free。
// 名称：PBKDF2PARAM_free
// 地址：0x1e19e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PBKDF2PARAM_free(PBKDF2PARAM *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PBKDF2PARAM_it);
  return;
}
