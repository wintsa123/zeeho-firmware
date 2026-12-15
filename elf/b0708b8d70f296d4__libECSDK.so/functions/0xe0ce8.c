// 功能：通过过程链接表转发对 EVP_PKEY_asn1_get_count 的调用。
// 名称：EVP_PKEY_asn1_get_count
// 地址：0xe0ce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_asn1_get_count(void)

{
  int iVar1;

  iVar1 = EVP_PKEY_asn1_get_count();
  return iVar1;
}
