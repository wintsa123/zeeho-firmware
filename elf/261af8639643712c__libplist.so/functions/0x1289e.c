// 功能：内部函数：作为内部辅助例程执行数据处理；调用 byte_array_append、FUN_00012834，根据条件分支处理。
// 名称：FUN_0001289e
// 地址：0x1289e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_0001289e(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 ,int param_6)

{
  undefined4 extraout_r1;
  uint uVar1;
  undefined1 auStackY_a0 [128];

  uVar1 = param_5;
  if (param_6 != 0 || 0xf < param_5) {
    uVar1 = 0xf;
  }
  byte_array_append(param_1,auStackY_a0 + 0x87,1,uVar1 | param_2,param_1,
                    CONCAT13((char)(uVar1 | param_2),(int3)param_2));
  if (param_6 != 0 || 0xe < param_5) {
    FUN_00012834(param_1,extraout_r1,param_5,param_6);
  }
  if (param_2 == 0x60) {
    param_5 = param_5 * 2;
  }
  byte_array_append(param_1,param_3,param_5);
  return;
}
