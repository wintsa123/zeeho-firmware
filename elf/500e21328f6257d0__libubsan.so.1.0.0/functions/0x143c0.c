// 功能：通过过程链接表转发对 sched_getaffinity 的调用。
// 名称：sched_getaffinity
// 地址：0x143c0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_getaffinity(__pid_t __pid,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;

  iVar1 = sched_getaffinity(__pid,__cpusetsize,__cpuset);
  return iVar1;
}
