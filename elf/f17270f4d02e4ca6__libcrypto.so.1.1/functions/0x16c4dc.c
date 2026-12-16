// 功能：实现 d2i_ACCESS_DESCRIPTION：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ACCESS_DESCRIPTION
// 地址：0x16c4dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ACCESS_DESCRIPTION * d2i_ACCESS_DESCRIPTION(ACCESS_DESCRIPTION **a,uchar **in,long len)

{
  ACCESS_DESCRIPTION *pAVar1;

  pAVar1 = (ACCESS_DESCRIPTION *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ACCESS_DESCRIPTION_it);
  return pAVar1;
}
