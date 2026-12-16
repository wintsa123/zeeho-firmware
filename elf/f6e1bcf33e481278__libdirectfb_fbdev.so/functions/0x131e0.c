// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000131e0
// 地址：0x131e0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_000131e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar3 = param_1[1];
  uVar5 = param_1[0x1e];
  uVar6 = param_1[0x1f];
  uVar7 = param_1[6];
  *param_2 = *param_1;
  uVar1 = param_1[0x1a];
  param_2[1] = uVar3;
  uVar3 = param_1[0x1b];
  param_2[2] = uVar7;
  uVar7 = param_1[0x1c];
  param_2[9] = uVar5;
  uVar5 = param_1[0x1d];
  param_2[10] = uVar6;
  uVar6 = param_1[0x19];
  param_2[5] = uVar1;
  param_2[6] = uVar3;
  uVar4 = param_1[0x20];
  uVar2 = param_1[0x21];
  param_2[8] = uVar5;
  param_2[4] = uVar6;
  param_2[0xb] = uVar4 & 1;
  param_2[0xc] = (uVar4 & 3) >> 1;
  param_2[0x10] = (uVar4 & 0x3f) >> 5;
  param_2[7] = uVar7;
  param_2[0xd] = (uVar4 & 0xf) >> 3;
  param_2[0x11] = (uVar4 & 7) >> 2;
  param_2[0x12] = (uVar4 & 0x1f) >> 4;
  param_2[0xe] = uVar2 & 1;
  param_2[0xf] = (uVar2 & 3) >> 1;
  return;
}
