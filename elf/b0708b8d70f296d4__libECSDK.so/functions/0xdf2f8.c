// 功能：通过过程链接表转发对 EVP_PKEY_asn1_free 的调用。
// 名称：EVP_PKEY_asn1_free
// 地址：0xdf2f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_free(EVP_PKEY_ASN1_METHOD *ameth)

{
  EVP_PKEY_asn1_free(ameth);
  return;
}
