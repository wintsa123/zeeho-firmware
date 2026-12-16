// 功能：将调用转交给 ASN1_item_free。
// 名称：SXNET_free
// 地址：0x1ec504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SXNET_free(SXNET *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)SXNET_it);
  return;
}
