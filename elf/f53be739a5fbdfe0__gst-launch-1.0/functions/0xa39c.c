// 功能：通过过程链接表转发对 wait 的调用。
// 名称：wait
// 地址：0xa39c
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t wait(void *__stat_loc)

{
  __pid_t _Var1;

  _Var1 = wait(__stat_loc);
  return _Var1;
}
