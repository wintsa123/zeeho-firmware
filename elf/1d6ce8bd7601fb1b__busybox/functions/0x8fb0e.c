// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008faea，读写参数对象字段。
// 名称：FUN_0008fb0e
// 地址：0x8fb0e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fb0e(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;

  uVar1 = FUN_0008faea(param_2 >> 0x12,param_2,param_3,param_1,param_4);
  *extraout_r3 = uVar1;
  uVar1 = FUN_0008faea(extraout_r1 >> 0xc);
  *(undefined1 *)(extraout_r3_00 + 1) = uVar1;
  uVar1 = FUN_0008faea(extraout_r1_00 >> 6);
  *(undefined1 *)(extraout_r3_01 + 2) = uVar1;
  uVar1 = FUN_0008faea(extraout_r1_01);
  *(undefined1 *)(extraout_r3_02 + 3) = uVar1;
  return;
}
