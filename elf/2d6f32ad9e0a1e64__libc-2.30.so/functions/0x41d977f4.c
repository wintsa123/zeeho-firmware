// 功能：将调用转交给 __sigpause。
// 名称：__xpg_sigpause
// 地址：0x41d977f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __xpg_sigpause(int param_1)

{
  __sigpause(param_1,1);
  return;
}
