// 功能：通过过程链接表转发对 EVP_PKEY_meth_find 的调用。
// 名称：EVP_PKEY_meth_find
// 地址：0xe37f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_METHOD * EVP_PKEY_meth_find(int type)

{
  EVP_PKEY_METHOD *pEVar1;

  pEVar1 = EVP_PKEY_meth_find(type);
  return pEVar1;
}
