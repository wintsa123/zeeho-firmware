// 功能：功能未能确认；可见对 __sched_cpualloc 的调用。
// 名称：FUN_0003c8b0
// 地址：0x3c8b0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003c8b0(size_t param_1,int *param_2,uint *param_3)

{
  cpu_set_t *pcVar1;

  pcVar1 = __sched_cpualloc(param_1);
  if (pcVar1 != (cpu_set_t *)0x0) {
    if (param_2 != (int *)0x0) {
      *param_2 = (param_1 + 0x1f >> 5) << 2;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = param_1 + 0x1f & 0xffffffe0;
    }
  }
  return;
}
