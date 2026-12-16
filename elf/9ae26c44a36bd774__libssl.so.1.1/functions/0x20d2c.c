// 功能：通过过程链接表转发对 EVP_CIPHER_flags 的调用。
// 名称：EVP_CIPHER_flags
// 地址：0x20d2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong EVP_CIPHER_flags(EVP_CIPHER *cipher)

{
  ulong uVar1;

  uVar1 = EVP_CIPHER_flags(cipher);
  return uVar1;
}
