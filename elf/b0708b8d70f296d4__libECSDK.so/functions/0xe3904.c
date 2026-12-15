// 功能：通过过程链接表转发对 BASIC_CONSTRAINTS_new 的调用。
// 名称：BASIC_CONSTRAINTS_new
// 地址：0xe3904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BASIC_CONSTRAINTS * BASIC_CONSTRAINTS_new(void)

{
  BASIC_CONSTRAINTS *pBVar1;

  pBVar1 = BASIC_CONSTRAINTS_new();
  return pBVar1;
}
