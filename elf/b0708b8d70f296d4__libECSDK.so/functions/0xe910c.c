// 功能：通过过程链接表转发对 POLICY_MAPPING_new 的调用。
// 名称：POLICY_MAPPING_new
// 地址：0xe910c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICY_MAPPING * POLICY_MAPPING_new(void)

{
  POLICY_MAPPING *pPVar1;

  pPVar1 = POLICY_MAPPING_new();
  return pPVar1;
}
