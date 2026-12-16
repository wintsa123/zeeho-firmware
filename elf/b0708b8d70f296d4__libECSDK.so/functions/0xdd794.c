// 功能：通过过程链接表转发对 GENERAL_NAME_new 的调用。
// 名称：GENERAL_NAME_new
// 地址：0xdd794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GENERAL_NAME * GENERAL_NAME_new(void)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = GENERAL_NAME_new();
  return pGVar1;
}
