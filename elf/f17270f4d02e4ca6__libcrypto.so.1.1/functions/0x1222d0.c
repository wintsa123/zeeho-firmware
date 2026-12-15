// 功能：实现 d2i_OCSP_REQUEST：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_OCSP_REQUEST
// 地址：0x1222d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_REQUEST * d2i_OCSP_REQUEST(OCSP_REQUEST **a,uchar **in,long len)

{
  OCSP_REQUEST *pOVar1;

  pOVar1 = (OCSP_REQUEST *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)OCSP_REQUEST_it);
  return pOVar1;
}
