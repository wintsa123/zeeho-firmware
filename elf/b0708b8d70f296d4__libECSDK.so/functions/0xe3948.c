// 功能：通过过程链接表转发对 EVP_PKEY_set1_RSA 的调用。
// 名称：EVP_PKEY_set1_RSA
// 地址：0xe3948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set1_RSA(EVP_PKEY *pkey,rsa_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_set1_RSA(pkey,key);
  return iVar1;
}
