// 功能：通过过程链接表转发对 EVP_CIPHER_nid 的调用。
// 名称：EVP_CIPHER_nid
// 地址：0xe230c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_nid(EVP_CIPHER *cipher)

{
  int iVar1;

  iVar1 = EVP_CIPHER_nid(cipher);
  return iVar1;
}
