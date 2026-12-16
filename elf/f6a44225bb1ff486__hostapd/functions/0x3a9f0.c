// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033dac、free，根据条件分支处理。
// 名称：FUN_0003a9f0
// 地址：0x3a9f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003a9f0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00033dac(*param_1);
  free((void *)param_1[2]);
  free(param_1);
  return;
}
