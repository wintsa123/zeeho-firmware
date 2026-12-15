// 功能：通过过程链接表转发对 fork 的调用。
// 名称：fork
// 地址：0x2b63c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;

  _Var1 = fork();
  return _Var1;
}
