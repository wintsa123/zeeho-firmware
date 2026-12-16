// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41013ff0、FUN_41013edc，根据条件分支处理。
// 名称：FUN_41013ea0
// 地址：0x41013ea0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41013ea0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    FUN_41013ff0(8);
    return;
  }
  FUN_41013edc();
  return;
}
