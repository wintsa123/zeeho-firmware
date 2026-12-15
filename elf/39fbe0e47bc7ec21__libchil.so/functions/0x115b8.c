// 功能：通过过程链接表转发对 CRYPTO_get_dynlock_create_callback 的调用。
// 名称：CRYPTO_get_dynlock_create_callback
// 地址：0x115b8
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CRYPTO_dynlock_value * CRYPTO_get_dynlock_create_callback(char *file,int line)

{
  CRYPTO_dynlock_value *pCVar1;

  pCVar1 = CRYPTO_get_dynlock_create_callback(file,line);
  return pCVar1;
}
