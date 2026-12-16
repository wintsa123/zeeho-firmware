// 功能：将调用转交给 ASN1_item_free。
// 名称：EC_PRIVATEKEY_free
// 地址：0x1c7cb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_PRIVATEKEY_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)EC_PRIVATEKEY_it);
  return;
}
