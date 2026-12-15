// 功能：通过过程链接表转发对 EVP_PKEY_asn1_add0 的调用。
// 名称：EVP_PKEY_asn1_add0
// 地址：0xdefc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_asn1_add0(EVP_PKEY_ASN1_METHOD *ameth)

{
  int iVar1;

  iVar1 = EVP_PKEY_asn1_add0(ameth);
  return iVar1;
}
