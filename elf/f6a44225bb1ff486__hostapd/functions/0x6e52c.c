// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033632、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e52c
// 地址：0x6e52c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e52c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x40),*(undefined4 *)((int)param_1 + 0x44));
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  free(param_1);
  return;
}
