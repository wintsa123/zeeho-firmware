// 功能：实现 d2i_AUTHORITY_INFO_ACCESS：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_AUTHORITY_INFO_ACCESS
// 地址：0x16c690
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

AUTHORITY_INFO_ACCESS * d2i_AUTHORITY_INFO_ACCESS(AUTHORITY_INFO_ACCESS **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)AUTHORITY_INFO_ACCESS_it);
  return (AUTHORITY_INFO_ACCESS *)pAVar1;
}
