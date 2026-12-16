// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_cond_signal，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000122ae
// 地址：0x122ae
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void FUN_000122ae(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    if (*(char *)(param_1 + 0x50) == '\0') {
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x78));
      return;
    }
  }
  return;
}
