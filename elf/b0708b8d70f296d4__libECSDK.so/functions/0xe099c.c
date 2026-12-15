// 功能：通过过程链接表转发对 ERR_get_state 的调用。
// 名称：ERR_get_state
// 地址：0xe099c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ERR_STATE * ERR_get_state(void)

{
  ERR_STATE *pEVar1;

  pEVar1 = ERR_get_state();
  return pEVar1;
}
