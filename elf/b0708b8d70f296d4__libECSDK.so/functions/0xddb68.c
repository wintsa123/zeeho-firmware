// 功能：通过过程链接表转发对 GENERAL_NAMES_new 的调用。
// 名称：GENERAL_NAMES_new
// 地址：0xddb68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GENERAL_NAMES * GENERAL_NAMES_new(void)

{
  GENERAL_NAMES *pGVar1;

  pGVar1 = GENERAL_NAMES_new();
  return pGVar1;
}
