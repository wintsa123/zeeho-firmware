// 功能：通过过程链接表转发对 CRYPTO_is_mem_check_on 的调用。
// 名称：CRYPTO_is_mem_check_on
// 地址：0xe2498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_is_mem_check_on(void)

{
  int iVar1;

  iVar1 = CRYPTO_is_mem_check_on();
  return iVar1;
}
