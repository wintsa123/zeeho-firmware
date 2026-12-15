// 功能：通过过程链接表转发对 OTHERNAME_new 的调用。
// 名称：OTHERNAME_new
// 地址：0xe1e34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OTHERNAME * OTHERNAME_new(void)

{
  OTHERNAME *pOVar1;

  pOVar1 = OTHERNAME_new();
  return pOVar1;
}
