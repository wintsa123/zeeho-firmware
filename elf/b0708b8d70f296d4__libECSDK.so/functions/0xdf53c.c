// 功能：通过过程链接表转发对 ASN1_item_new 的调用。
// 名称：ASN1_item_new
// 地址：0xdf53c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_VALUE * ASN1_item_new(ASN1_ITEM *it)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new(it);
  return pAVar1;
}
