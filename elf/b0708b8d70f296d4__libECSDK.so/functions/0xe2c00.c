// 功能：通过过程链接表转发对 USERNOTICE_new 的调用。
// 名称：USERNOTICE_new
// 地址：0xe2c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

USERNOTICE * USERNOTICE_new(void)

{
  USERNOTICE *pUVar1;

  pUVar1 = USERNOTICE_new();
  return pUVar1;
}
