// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __sched_cpualloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033c60
// 地址：0x33c60
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00033c60(size_t param_1,int *param_2,uint *param_3)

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
