// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026110、FUN_0001cfe0、FUN_00025c58、FUN_000208a8，根据条件分支处理。
// 名称：FUN_00026158
// 地址：0x26158
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026158(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar1;

  FUN_00026110(param_1,param_2[7]);
  FUN_0001cfe0(param_1,*param_2);
  FUN_0001cfe0(param_1,param_2[1]);
  uVar1 = extraout_r2;
  if (param_2[3] != 0) {
    FUN_00025c58(param_1);
    uVar1 = extraout_r2_00;
  }
  if (param_2[4] != 0) {
    FUN_000208a8(param_1);
    uVar1 = extraout_r2_01;
  }
  FUN_0001cfe0(param_1,param_2,uVar1,param_4);
  return;
}
