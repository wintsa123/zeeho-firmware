// 功能：通过过程链接表转发对 EVP_PKEY_asn1_find_str 的调用。
// 名称：EVP_PKEY_asn1_find_str
// 地址：0x21df8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find_str(ENGINE **pe,char *str,int len)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  pEVar1 = EVP_PKEY_asn1_find_str(pe,str,len);
  return pEVar1;
}
