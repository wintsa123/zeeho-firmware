// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_003bb714
// 地址：0x3bb714
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb714(undefined1 *param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  bVar1 = *(byte *)(param_3 + 3);
  bVar3 = *(byte *)(param_3 + 2);
  bVar4 = param_4[-1];
  uVar7 = (uint)param_4[1];
  uVar10 = (uint)param_4[2];
  uVar8 = (uint)*param_4;
  bVar2 = param_4[3];
  iVar6 = param_2 * 3;
  iVar9 = bVar4 + uVar8;
  param_1[iVar6] =
       (char)((int)((short)(ushort)bVar3 * 2 + (uint)bVar1 + (uint)*(byte *)(param_3 + 1) + 2) >> 2)
  ;
  param_1[param_2 * 2] =
       (char)((int)((short)(ushort)bVar1 * 2 + (uint)bVar4 + (uint)bVar3 + 2) >> 2);
  uVar5 = (undefined1)((iVar9 + 1U & 0x1ff) >> 1);
  param_1[param_2 * 2 + 1] = uVar5;
  *param_1 = uVar5;
  uVar5 = (undefined1)(((short)(ushort)bVar4 * 2 + (uint)bVar1 + uVar8 + 2 & 0x3ff) >> 2);
  param_1[iVar6 + 1] = uVar5;
  param_1[param_2] = uVar5;
  uVar5 = (undefined1)((uVar8 + uVar7 + 1 & 0x1ff) >> 1);
  param_1[param_2 * 2 + 2] = uVar5;
  param_1[1] = uVar5;
  uVar5 = (undefined1)((uVar8 + iVar9 + uVar7 + 2 & 0x3ff) >> 2);
  param_1[iVar6 + 2] = uVar5;
  param_1[param_2 + 1] = uVar5;
  uVar5 = (undefined1)((uVar7 + uVar10 + 1 & 0x1ff) >> 1);
  param_1[param_2 * 2 + 3] = uVar5;
  param_1[2] = uVar5;
  uVar5 = (undefined1)((uVar10 + uVar7 + uVar8 + uVar7 + 2 & 0x3ff) >> 2);
  param_1[iVar6 + 3] = uVar5;
  param_1[param_2 + 2] = uVar5;
  param_1[3] = (char)((int)(bVar2 + uVar10 + 1) >> 1);
  param_1[param_2 + 3] = (char)((int)(uVar7 + uVar10 + uVar10 + (uint)bVar2 + 2) >> 2);
  return;
}
