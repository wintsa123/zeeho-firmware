// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：OCSP_CERTID_dup
// 地址：0x1239d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_CERTID * OCSP_CERTID_dup(OCSP_CERTID *id)

{
  OCSP_CERTID *pOVar1;

  pOVar1 = ASN1_item_dup((ASN1_ITEM *)OCSP_CERTID_it,id);
  return pOVar1;
}
