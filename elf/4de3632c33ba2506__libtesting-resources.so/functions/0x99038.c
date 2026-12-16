// 功能：通过过程链接表转发对 getpid 的调用。
// 名称：getpid
// 地址：0x99038
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;

  _Var1 = getpid();
  return _Var1;
}
