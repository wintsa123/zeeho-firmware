// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052b02，操作全局量 DAT_000e4d04，根据条件分支处理，反编译提示：通过 DAT_000e4d04 + 0x14 处的函数指针间接调用。
// 名称：FUN_00053548
// 地址：0x53548
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00053548(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_000e4d04 == 0) {
    FUN_00052b02();
  }
  (**(code **)(DAT_000e4d04 + 0x14))(param_1,param_2,param_3);
  return;
}
