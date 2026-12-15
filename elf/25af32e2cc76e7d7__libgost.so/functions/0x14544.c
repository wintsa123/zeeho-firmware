// 功能：通过过程链接表转发对 EVP_PKEY_asn1_new 的调用。
// 名称：EVP_PKEY_asn1_new
// 地址：0x14544
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  pEVar1 = EVP_PKEY_asn1_new(id,flags,pem_str,info);
  return pEVar1;
}
