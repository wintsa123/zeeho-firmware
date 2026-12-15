// 功能：通过过程链接表转发对 EVP_PKEY_assign 的调用。
// 名称：EVP_PKEY_assign
// 地址：0xe8470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_assign(pkey,type,key);
  return iVar1;
}
