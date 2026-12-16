// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_0016908c
// 地址：0x16908c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016908c(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;

  bVar9 = param_1[-param_3];
  bVar2 = param_1[2 - param_3];
  uVar14 = (uint)bVar2;
  bVar3 = param_1[1 - param_3];
  uVar15 = (uint)bVar3;
  iVar12 = param_3 * 3;
  bVar6 = param_1[iVar12 + -1];
  bVar7 = param_1[param_3 * 2 + -1];
  bVar8 = param_1[param_3 * 4 + -1];
  bVar10 = param_1[3 - param_3];
  uVar16 = (uint)bVar10;
  bVar1 = *param_2;
  uVar13 = (uint)bVar1;
  bVar4 = param_2[2];
  bVar5 = param_2[1];
  *param_1 = (char)((short)(ushort)bVar7 * 2 +
                    (byte)param_1[param_3 + -1] + 4 + (uint)bVar6 + (bVar9 + uVar15) * 2 >> 3);
  uVar11 = (undefined1)((uVar15 + uVar14 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2] = uVar11;
  param_1[1] = uVar11;
  uVar11 = (undefined1)((uVar14 + uVar16 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 1] = uVar11;
  param_1[2] = uVar11;
  uVar11 = (undefined1)((uVar13 + 1 + uVar16 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 2] = uVar11;
  param_1[3] = uVar11;
  param_1[param_3 * 2 + 3] = (char)(bVar5 + uVar13 + 1 >> 1);
  param_1[param_3] =
       (char)((short)(ushort)bVar6 * 2 +
              (short)(ushort)bVar3 * 2 + bVar9 + uVar14 + 4 + (uint)bVar7 + (uint)bVar8 >> 3);
  uVar11 = (undefined1)(((short)(ushort)bVar2 * 2 + uVar15 + uVar16 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3] = uVar11;
  param_1[param_3 + 1] = uVar11;
  uVar11 = (undefined1)(((short)(ushort)bVar10 * 2 + uVar13 + 2 + uVar14 & 0x3ff) >> 2);
  param_1[iVar12 + 1] = uVar11;
  param_1[param_3 + 2] = uVar11;
  uVar11 = (undefined1)(((short)(ushort)bVar1 * 2 + bVar5 + 2 + uVar16 & 0x3ff) >> 2);
  param_1[iVar12 + 2] = uVar11;
  param_1[param_3 + 3] = uVar11;
  param_1[iVar12 + 3] = (char)((short)(ushort)bVar5 * 2 + bVar4 + uVar13 + 2 >> 2);
  return;
}
