// 功能：通过过程链接表转发对 EVP_PKEY_asn1_set_public 的调用。
// 名称：EVP_PKEY_asn1_set_public
// 地址：0x144b4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_public
               (EVP_PKEY_ASN1_METHOD *ameth,pub_decode *pub_decode,pub_encode *pub_encode,
               pub_cmp *pub_cmp,pub_print *pub_print,pkey_size *pkey_size,pkey_bits *pkey_bits)

{
  EVP_PKEY_asn1_set_public(ameth,pub_decode,pub_encode,pub_cmp,pub_print,pkey_size,pkey_bits);
  return;
}
