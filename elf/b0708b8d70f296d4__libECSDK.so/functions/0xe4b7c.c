// 功能：通过过程链接表转发对 PBE2PARAM_new 的调用。
// 名称：PBE2PARAM_new
// 地址：0xe4b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PBE2PARAM * PBE2PARAM_new(void)

{
  PBE2PARAM *pPVar1;

  pPVar1 = PBE2PARAM_new();
  return pPVar1;
}
