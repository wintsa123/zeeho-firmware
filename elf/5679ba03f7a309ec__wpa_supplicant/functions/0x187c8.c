// 功能：通过过程链接表转发对 EVP_PKEY_set1_EC_KEY 的调用。
// 名称：EVP_PKEY_set1_EC_KEY
// 地址：0x187c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_set1_EC_KEY(EVP_PKEY *pkey,ec_key_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_set1_EC_KEY(pkey,key);
  return iVar1;
}
