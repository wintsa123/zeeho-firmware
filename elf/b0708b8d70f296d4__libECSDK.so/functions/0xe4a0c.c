// 功能：通过过程链接表转发对 EVP_CIPHER_CTX_set_padding 的调用。
// 名称：EVP_CIPHER_CTX_set_padding
// 地址：0xe4a0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_set_padding(EVP_CIPHER_CTX *c,int pad)

{
  int iVar1;

  iVar1 = EVP_CIPHER_CTX_set_padding(c,pad);
  return iVar1;
}
