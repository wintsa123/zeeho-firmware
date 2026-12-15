// 功能：通过过程链接表转发对 PBKDF2PARAM_new 的调用。
// 名称：PBKDF2PARAM_new
// 地址：0xe18a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PBKDF2PARAM * PBKDF2PARAM_new(void)

{
  PBKDF2PARAM *pPVar1;

  pPVar1 = PBKDF2PARAM_new();
  return pPVar1;
}
