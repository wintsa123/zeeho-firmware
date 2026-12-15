// 功能：将调用转交给 ASN1_item_free。
// 名称：PKCS7_free
// 地址：0x1bb324
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PKCS7_free(PKCS7 *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PKCS7_it);
  return;
}
