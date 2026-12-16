// 功能：通过过程链接表转发对 EVP_CIPHER_asn1_to_param 的调用。
// 名称：EVP_CIPHER_asn1_to_param
// 地址：0xdef70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_asn1_to_param(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  int iVar1;

  iVar1 = EVP_CIPHER_asn1_to_param(c,type);
  return iVar1;
}
