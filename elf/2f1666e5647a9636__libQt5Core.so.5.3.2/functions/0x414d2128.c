// 功能：通过过程链接表转发对 sched_get_priority_max 的调用。
// 名称：sched_get_priority_max
// 地址：0x414d2128
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
  int iVar1;

  iVar1 = sched_get_priority_max(__algorithm);
  return iVar1;
}
