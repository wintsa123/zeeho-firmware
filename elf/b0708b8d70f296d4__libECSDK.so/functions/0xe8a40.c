// 功能：通过过程链接表转发对 EVP_MD_pkey_type 的调用。
// 名称：EVP_MD_pkey_type
// 地址：0xe8a40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_pkey_type(EVP_MD *md)

{
  int iVar1;

  iVar1 = EVP_MD_pkey_type(md);
  return iVar1;
}
