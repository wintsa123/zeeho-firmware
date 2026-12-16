// 功能：通过过程链接表转发对 signal 的调用。
// 名称：signal
// 地址：0x2fd2ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;

  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}
