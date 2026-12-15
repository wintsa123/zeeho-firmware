// 功能：通过过程链接表转发对 DHparams_dup 的调用。
// 名称：DHparams_dup
// 地址：0x2fdce4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DHparams_dup(DH *param_1)

{
  DH *pDVar1;

  pDVar1 = DHparams_dup(param_1);
  return pDVar1;
}
