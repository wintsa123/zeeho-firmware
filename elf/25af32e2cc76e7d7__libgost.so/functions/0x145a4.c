// 功能：通过过程链接表转发对 EVP_PKEY_asn1_set_private 的调用。
// 名称：EVP_PKEY_asn1_set_private
// 地址：0x145a4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_private
               (EVP_PKEY_ASN1_METHOD *ameth,priv_decode *priv_decode,priv_encode *priv_encode,
               priv_print *priv_print)

{
  EVP_PKEY_asn1_set_private(ameth,priv_decode,priv_encode,priv_print);
  return;
}
