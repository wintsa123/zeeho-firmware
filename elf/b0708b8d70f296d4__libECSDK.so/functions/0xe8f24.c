// 功能：通过过程链接表转发对 ASN1_item_pack 的调用。
// 名称：ASN1_item_pack
// 地址：0xe8f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_item_pack(void *obj,ASN1_ITEM *it,ASN1_OCTET_STRING **oct)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_item_pack(obj,it,oct);
  return pAVar1;
}
