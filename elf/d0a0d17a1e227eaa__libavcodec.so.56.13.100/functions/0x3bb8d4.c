// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_003bb8d4
// 地址：0x3bb8d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb8d4(undefined1 *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = (uint)param_4[1];
  bVar1 = *param_4;
  uVar4 = (uint)param_4[4];
  uVar8 = (uint)param_4[5];
  uVar6 = (uint)param_4[2];
  uVar5 = (uint)param_4[3];
  bVar2 = param_4[6];
  *param_1 = (char)((int)(bVar1 + uVar7 + 1) >> 1);
  param_1[param_2] = (char)((int)(bVar1 + uVar7 + uVar7 + uVar6 + 2) >> 2);
  uVar3 = (undefined1)((uVar7 + uVar6 + 1 & 0x1ff) >> 1);
  param_1[param_2 * 2] = uVar3;
  param_1[1] = uVar3;
  uVar3 = (undefined1)((uVar6 + uVar7 + uVar6 + uVar5 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3] = uVar3;
  param_1[param_2 + 1] = uVar3;
  uVar3 = (undefined1)((uVar6 + uVar5 + 1 & 0x1ff) >> 1);
  param_1[param_2 * 2 + 1] = uVar3;
  param_1[2] = uVar3;
  uVar3 = (undefined1)((uVar5 + uVar6 + uVar5 + uVar4 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3 + 1] = uVar3;
  param_1[param_2 + 2] = uVar3;
  uVar3 = (undefined1)((uVar5 + uVar4 + 1 & 0x1ff) >> 1);
  param_1[param_2 * 2 + 2] = uVar3;
  param_1[3] = uVar3;
  uVar3 = (undefined1)((uVar4 + uVar5 + uVar4 + uVar8 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3 + 2] = uVar3;
  param_1[param_2 + 3] = uVar3;
  param_1[param_2 * 2 + 3] = (char)((int)(uVar4 + uVar8 + 1) >> 1);
  param_1[param_2 * 3 + 3] = (char)((int)((uint)bVar2 + uVar4 + uVar8 + uVar8 + 2) >> 2);
  return;
}
