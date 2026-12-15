// 功能：调用 sk_new 并返回其结果。
// 名称：sk_new_null
// 地址：0x1d0314
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_STACK * sk_new_null(void)

{
  _STACK *p_Var1;

  p_Var1 = sk_new((cmp *)0x0);
  return p_Var1;
}
