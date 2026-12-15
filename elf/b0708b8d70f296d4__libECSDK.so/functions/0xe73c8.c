// 功能：通过过程链接表转发对 sk_new_null 的调用。
// 名称：sk_new_null
// 地址：0xe73c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_STACK * sk_new_null(void)

{
  _STACK *p_Var1;

  p_Var1 = sk_new_null();
  return p_Var1;
}
