// 功能：实现 d2i_OCSP_REQINFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_REQINFO
// 地址：0x122278
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_REQINFO * d2i_OCSP_REQINFO(OCSP_REQINFO **a,uchar **in,long len)

{
  OCSP_REQINFO *pOVar1;

  pOVar1 = (OCSP_REQINFO *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_REQINFO_it);
  return pOVar1;
}
