// 功能：将调用转发给外部函数 sched_yield。
// 名称：sched_yield
// 地址：0x224c6
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;

  iVar1 = sched_yield();
  return iVar1;
}
