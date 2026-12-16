// 功能：通过过程链接表转发对 ASN1_item_free 的调用。
// 名称：ASN1_item_free
// 地址：0xe3c24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_item_free(ASN1_VALUE *val,ASN1_ITEM *it)

{
  ASN1_item_free(val,it);
  return;
}
