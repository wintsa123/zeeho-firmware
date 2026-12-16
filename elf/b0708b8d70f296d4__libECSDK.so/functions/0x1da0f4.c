// 功能：将调用转交给 asn1_item_combine_free。
// 名称：ASN1_item_ex_free
// 地址：0x1da0f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_item_ex_free(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  asn1_item_combine_free(pval,it,0);
  return;
}
