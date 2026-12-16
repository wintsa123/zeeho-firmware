// 功能：将调用转交给 ASN1_item_free。
// 名称：OCSP_SIGNATURE_free
// 地址：0x1221b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OCSP_SIGNATURE_free(OCSP_SIGNATURE *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)OCSP_SIGNATURE_it);
  return;
}
