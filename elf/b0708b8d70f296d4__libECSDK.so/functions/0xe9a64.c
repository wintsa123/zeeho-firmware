// 功能：通过过程链接表转发对 EVP_MD_size 的调用。
// 名称：EVP_MD_size
// 地址：0xe9a64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_size(EVP_MD *md)

{
  int iVar1;

  iVar1 = EVP_MD_size(md);
  return iVar1;
}
