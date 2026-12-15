// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075e04、FUN_00033dac、FUN_00033dca、free，根据条件分支处理。
// 名称：FUN_00065250
// 地址：0x65250
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00065250(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00075e04(*param_1);
  FUN_00033dac(param_1[2]);
  FUN_00033dca(param_1[3]);
  free(param_1);
  return;
}
