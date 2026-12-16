// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0018f04c
// 地址：0x18f04c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018f04c(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  uVar8 = (int)(((uint)param_2[4] + (uint)param_2[-2]) * -5 +
                ((uint)param_2[2] + (uint)*param_2) * 0x14 + (uint)param_2[-4] + (uint)param_2[6] +
               0x10) >> 5;
  bVar9 = (uVar8 & 0xffffff00) != 0;
  if (bVar9) {
    uVar8 = -uVar8;
  }
  if (bVar9) {
    uVar8 = (int)uVar8 >> 0x1f;
  }
  uVar7 = (int)(((uint)param_2[6] + (uint)*param_2) * -5 +
                ((uint)param_2[4] + (uint)param_2[2]) * 0x14 + (uint)param_2[-2] + (uint)param_2[8]
               + 0x10) >> 5;
  *param_1 = (char)uVar8;
  if ((uVar7 & 0xffffff00) != 0) {
    uVar7 = (int)-uVar7 >> 0x1f;
  }
  param_1[param_3] = (char)uVar7;
  bVar6 = param_2[-1];
  bVar1 = param_2[5];
  bVar2 = param_2[1];
  bVar3 = param_2[3];
  bVar4 = param_2[7];
  bVar5 = param_2[9];
  uVar8 = (int)((uint)param_2[-3] + (uint)bVar4 +
                ((uint)bVar2 + (uint)bVar3) * 0x14 + ((uint)bVar6 + (uint)bVar1) * -5 + 0x10) >> 5;
  if ((uVar8 & 0xffffff00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f;
  }
  param_1[1] = (char)uVar8;
  uVar8 = (int)(((uint)bVar3 + (uint)bVar1) * 0x14 + ((uint)bVar2 + (uint)bVar4) * -5 +
                (uint)bVar6 + (uint)bVar5 + 0x10) >> 5;
  if ((uVar8 & 0xffffff00) != 0) {
    uVar8 = (int)-uVar8 >> 0x1f;
  }
  param_1[param_3 + 1] = (char)uVar8;
  return;
}
