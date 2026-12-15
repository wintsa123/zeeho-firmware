// 功能：通过过程链接表转发对 EVP_add_cipher 的调用。
// 名称：EVP_add_cipher
// 地址：0x21f98
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_add_cipher(EVP_CIPHER *cipher)

{
  int iVar1;

  iVar1 = EVP_add_cipher(cipher);
  return iVar1;
}
