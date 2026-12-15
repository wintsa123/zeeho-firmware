// 功能：将调用转交给 ASN1_item_free。
// 名称：PKCS12_MAC_DATA_free
// 地址：0x129e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS12_MAC_DATA_free(PKCS12_MAC_DATA *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)PKCS12_MAC_DATA_it);
  return;
}
