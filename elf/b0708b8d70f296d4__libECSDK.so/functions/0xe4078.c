// 功能：通过过程链接表转发对 PBEPARAM_new 的调用。
// 名称：PBEPARAM_new
// 地址：0xe4078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PBEPARAM * PBEPARAM_new(void)

{
  PBEPARAM *pPVar1;

  pPVar1 = PBEPARAM_new();
  return pPVar1;
}
