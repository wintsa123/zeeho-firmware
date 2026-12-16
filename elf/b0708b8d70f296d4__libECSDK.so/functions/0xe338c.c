// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_cleanup 的调用。
// 名称：EVP_CIPHER_CTX_cleanup
// 地址：0xe338c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_cleanup(EVP_CIPHER_CTX *a)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_cleanup(a);
  return iVar1;
}
