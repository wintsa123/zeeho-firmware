// 功能：通过过程链接表转发对 EVP_PKEY_cmp_parameters 的调用。
// 名称：EVP_PKEY_cmp_parameters
// 地址：0xe2204
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_cmp_parameters(EVP_PKEY *a,EVP_PKEY *b)

{
  int iVar1;

  iVar1 = EVP_PKEY_cmp_parameters(a,b);
  return iVar1;
}
