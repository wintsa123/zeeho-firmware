// 功能：实现 d2i_POLICYQUALINFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_POLICYQUALINFO
// 地址：0x1ecac0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

POLICYQUALINFO * d2i_POLICYQUALINFO(POLICYQUALINFO **a,uchar **in,long len)

{
  POLICYQUALINFO *pPVar1;

  pPVar1 = (POLICYQUALINFO *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)POLICYQUALINFO_it);
  return pPVar1;
}
