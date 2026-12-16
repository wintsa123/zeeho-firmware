// 功能：通过过程链接表转发对 __sched_cpucount 的调用。
// 名称：__sched_cpucount
// 地址：0x14538
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __sched_cpucount(size_t __setsize,cpu_set_t *__setp)

{
  int iVar1;

  iVar1 = __sched_cpucount(__setsize,__setp);
  return iVar1;
}
