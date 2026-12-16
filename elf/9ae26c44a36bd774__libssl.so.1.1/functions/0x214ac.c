// 功能：通过过程链接表转发对 EVP_PKEY_asn1_get0_info 的调用。
// 名称：EVP_PKEY_asn1_get0_info
// 地址：0x214ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_asn1_get0_info
              (int *ppkey_id,int *pkey_base_id,int *ppkey_flags,char **pinfo,char **ppem_str,
              EVP_PKEY_ASN1_METHOD *ameth)

{
  int iVar1;

  iVar1 = EVP_PKEY_asn1_get0_info(ppkey_id,pkey_base_id,ppkey_flags,pinfo,ppem_str,ameth);
  return iVar1;
}
