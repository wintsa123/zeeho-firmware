// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b000、FUN_0002a054，根据条件分支处理。
// 名称：FUN_0002dd6e
// 地址：0x2dd6e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002dd6e(int *param_1)

{
  uint uVar1;

  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (FUN_0002b000(*param_1,param_1[2] << 2), (param_1[4] & 2U) == 0)) {
      FUN_0002a054(*param_1);
    }
    uVar1 = param_1[4];
    FUN_0002b000(param_1,0x14);
    if ((uVar1 & 1) != 0) {
      FUN_0002a054(param_1);
    }
  }
  return;
}
