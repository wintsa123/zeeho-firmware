// 功能：将调用转交给 ASN1_item_free。
// 名称：NETSCAPE_CERT_SEQUENCE_free
// 地址：0x70dbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void NETSCAPE_CERT_SEQUENCE_free(NETSCAPE_CERT_SEQUENCE *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)NETSCAPE_CERT_SEQUENCE_it);
  return;
}
