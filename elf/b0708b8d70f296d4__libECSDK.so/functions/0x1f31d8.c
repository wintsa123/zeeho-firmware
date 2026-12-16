// 功能：将调用转交给 ASN1_item_free。
// 名称：OCSP_BASICRESP_free
// 地址：0x1f31d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OCSP_BASICRESP_free(OCSP_BASICRESP *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)OCSP_BASICRESP_it);
  return;
}
