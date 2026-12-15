// 功能：通过过程链接表转发对 sched_getparam 的调用。
// 名称：sched_getparam
// 地址：0x10574
// 组件：change_sched
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_getparam(__pid_t __pid,sched_param *__param)

{
  int iVar1;

  iVar1 = sched_getparam(__pid,__param);
  return iVar1;
}
