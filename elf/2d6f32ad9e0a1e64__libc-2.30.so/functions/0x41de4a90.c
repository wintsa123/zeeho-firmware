// 功能：实现 wait4：执行同步、等待或加解锁操作；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：wait4
// 地址：0x41de4a90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__pid_t wait4(__pid_t __pid,void *__stat_loc,int __options,rusage *__usage)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__pid < 0xfffff000) {
    return __pid;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__pid;
  return -1;
}
