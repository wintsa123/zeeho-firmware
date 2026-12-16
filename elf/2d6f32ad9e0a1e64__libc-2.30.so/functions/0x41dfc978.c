// 功能：分配堆内存 并返回调用结果。
// 名称：__sched_cpualloc
// 地址：0x41dfc978
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

cpu_set_t * __sched_cpualloc(size_t __count)

{
  cpu_set_t *pcVar1;

  pcVar1 = malloc((__count + 0x1f >> 5) << 2);
  return pcVar1;
}
