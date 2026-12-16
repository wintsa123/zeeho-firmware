// 功能：通过过程链接表转发对 PEM_get_EVP_CIPHER_INFO 的调用。
// 名称：PEM_get_EVP_CIPHER_INFO
// 地址：0xe3d4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_get_EVP_CIPHER_INFO(char *header,EVP_CIPHER_INFO *cipher)

{
  int iVar1;

  iVar1 = PEM_get_EVP_CIPHER_INFO(header,cipher);
  return iVar1;
}
