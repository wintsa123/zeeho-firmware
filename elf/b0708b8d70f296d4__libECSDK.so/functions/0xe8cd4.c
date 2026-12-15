// 功能：通过过程链接表转发对 EVP_PKEY_set1_DSA 的调用。
// 名称：EVP_PKEY_set1_DSA
// 地址：0xe8cd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set1_DSA(EVP_PKEY *pkey,dsa_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_set1_DSA(pkey,key);
  return iVar1;
}
