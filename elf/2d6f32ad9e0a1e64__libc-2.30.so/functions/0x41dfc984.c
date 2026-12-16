// 功能：释放堆内存（free）。
// 名称：__sched_cpufree
// 地址：0x41dfc984
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __sched_cpufree(cpu_set_t *__set)

{
  free(__set);
  return;
}
