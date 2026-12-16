// 功能：通过过程链接表转发对 POLICYINFO_new 的调用。
// 名称：POLICYINFO_new
// 地址：0xe8b04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICYINFO * POLICYINFO_new(void)

{
  POLICYINFO *pPVar1;

  pPVar1 = POLICYINFO_new();
  return pPVar1;
}
