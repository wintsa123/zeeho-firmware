// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011eb0、FUN_000152a8，根据条件分支处理。
// 名称：FUN_00015324
// 地址：0x15324
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00015324(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  undefined4 extraout_r1;
  uint uVar1;
  byte local_19;

  if (param_6 == 0 && param_5 < 0x10) {
    uVar1 = param_5;
  }
  else {
    uVar1 = 0xf;
  }
  local_19 = (byte)uVar1 | (byte)param_2;
  FUN_00011eb0(param_1,&local_19,1);
  if (param_6 != 0 || 0xe < param_5) {
    FUN_000152a8(param_1,extraout_r1,param_5,param_6);
  }
  if (param_2 == 0x60) {
    param_5 = param_5 * 2;
  }
  FUN_00011eb0(param_1,param_3,param_5);
  return;
}
