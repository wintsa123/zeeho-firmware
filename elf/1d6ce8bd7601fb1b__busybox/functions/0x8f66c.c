// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf2c、FUN_0009fde4，根据条件分支处理。
// 名称：FUN_0008f66c
// 地址：0x8f66c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008f66c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    FUN_0009bf2c(8);
    return;
  }
  FUN_0009fde4();
  return;
}
