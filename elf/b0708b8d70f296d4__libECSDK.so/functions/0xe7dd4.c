// 功能：通过过程链接表转发对 POLICY_CONSTRAINTS_new 的调用。
// 名称：POLICY_CONSTRAINTS_new
// 地址：0xe7dd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICY_CONSTRAINTS * POLICY_CONSTRAINTS_new(void)

{
  POLICY_CONSTRAINTS *pPVar1;

  pPVar1 = POLICY_CONSTRAINTS_new();
  return pPVar1;
}
