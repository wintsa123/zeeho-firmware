// 功能：将调用转交给 ASN1_item_free。
// 名称：PKCS7_ISSUER_AND_SERIAL_free
// 地址：0x12c230
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS7_ISSUER_AND_SERIAL_free(PKCS7_ISSUER_AND_SERIAL *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PKCS7_ISSUER_AND_SERIAL_it);
  return;
}
