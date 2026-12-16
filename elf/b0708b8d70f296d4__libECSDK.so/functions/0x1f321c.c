// 功能：实现 OCSP_CRLID_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：OCSP_CRLID_new
// 地址：0x1f321c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_CRLID * OCSP_CRLID_new(void)

{
  OCSP_CRLID *pOVar1;

  pOVar1 = (OCSP_CRLID *)ASN1_item_new((ASN1_ITEM *)OCSP_CRLID_it);
  return pOVar1;
}
