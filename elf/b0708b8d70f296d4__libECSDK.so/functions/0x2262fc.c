// 功能：将调用转交给 ASN1_item_free。
// 名称：CMS_ContentInfo_free
// 地址：0x2262fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CMS_ContentInfo_free(CMS_ContentInfo *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)CMS_ContentInfo_it);
  return;
}
