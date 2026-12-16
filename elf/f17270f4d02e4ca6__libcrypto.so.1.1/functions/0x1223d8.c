// 功能：实现 d2i_OCSP_RESPID：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_RESPID
// 地址：0x1223d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_RESPID * d2i_OCSP_RESPID(OCSP_RESPID **a,uchar **in,long len)

{
  OCSP_RESPID *pOVar1;

  pOVar1 = (OCSP_RESPID *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_RESPID_it);
  return pOVar1;
}
