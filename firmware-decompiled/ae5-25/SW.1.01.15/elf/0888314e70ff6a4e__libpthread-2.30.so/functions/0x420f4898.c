// 功能：通过过程链接表转发对 sched_setparam 的调用。
// 名称：sched_setparam
// 地址：0x420f4898
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setparam(__pid_t __pid,sched_param *__param)

{
  int iVar1;

  iVar1 = sched_setparam(__pid,__param);
  return iVar1;
}
