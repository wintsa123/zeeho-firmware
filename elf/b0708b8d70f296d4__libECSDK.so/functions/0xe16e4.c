// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_copy 的调用。
// 名称：EVP_CIPHER_CTX_copy
// 地址：0xe16e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_copy(EVP_CIPHER_CTX *out,EVP_CIPHER_CTX *in)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_copy(out,in);
  return iVar1;
}
