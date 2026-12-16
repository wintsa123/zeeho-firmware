// 功能：实现 OCSP_RESPONSE_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：OCSP_RESPONSE_new
// 地址：0x1223b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_RESPONSE * OCSP_RESPONSE_new(void)

{
  OCSP_RESPONSE *pOVar1;

  pOVar1 = (OCSP_RESPONSE *)ASN1_item_new((ASN1_ITEM *)OCSP_RESPONSE_it);
  return pOVar1;
}
