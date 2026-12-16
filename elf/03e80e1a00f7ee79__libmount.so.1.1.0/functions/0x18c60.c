// 功能：通过过程链接表转发对 __sched_cpualloc 的调用。
// 名称：__sched_cpualloc
// 地址：0x18c60
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

cpu_set_t * __sched_cpualloc(size_t __count)

{
  cpu_set_t *pcVar1;

  pcVar1 = __sched_cpualloc(__count);
  return pcVar1;
}
