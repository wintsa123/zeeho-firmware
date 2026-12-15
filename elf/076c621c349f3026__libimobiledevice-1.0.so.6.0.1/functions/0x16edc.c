// 功能：通过过程链接表转发对 EVP_PKEY_new 的调用。
// 名称：EVP_PKEY_new
// 地址：0x16edc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKEY_new();
  return pEVar1;
}
