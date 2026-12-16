// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7ff。
// 名称：FUN_00165de4
// 地址：0x165de4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00165de4(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;

  uVar16 = (uint)param_2[2];
  uVar14 = (uint)(byte)param_1[3 - param_3];
  iVar11 = param_3 * 2;
  uVar10 = (uint)*param_2;
  uVar13 = (uint)param_2[1];
  bVar1 = param_2[3];
  bVar2 = param_1[1 - param_3];
  bVar3 = param_1[param_3 + -1];
  bVar4 = param_1[param_3 * 7 + -1];
  uVar17 = (uint)(byte)param_1[2 - param_3];
  uVar15 = (uint)(byte)param_1[iVar11 + -1];
  uVar9 = (uint)(byte)param_1[param_3 * 3 + -1];
  uVar12 = (uint)(byte)param_1[param_3 * 6 + -1];
  uVar19 = (uint)(byte)param_1[param_3 * 4 + -1];
  uVar18 = (uint)(byte)param_1[param_3 * 5 + -1];
  *param_1 = (char)((byte)param_1[-1] + 4 + (uint)(byte)param_1[-param_3] + uVar17 + uVar15 +
                    ((uint)bVar2 + (uint)bVar3) * 2 >> 3);
  uVar8 = (undefined1)
          ((uVar9 + bVar2 + uVar14 + 4 + (uint)bVar3 + (uVar17 + uVar15) * 2 & 0x7ff) >> 3);
  param_1[param_3] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined1)((uVar10 + 4 + uVar17 + uVar15 + uVar19 + (uVar14 + uVar9) * 2 & 0x7ff) >> 3);
  param_1[param_3 * 2] = uVar8;
  param_1[param_3 + 1] = uVar8;
  param_1[2] = uVar8;
  param_1[param_3 * 3] = uVar7;
  param_1[iVar11 + 1] = uVar7;
  param_1[param_3 + 2] = uVar7;
  uVar7 = (undefined1)((uVar13 + 4 + uVar14 + uVar9 + uVar18 + (uVar10 + uVar19) * 2 & 0x7ff) >> 3);
  param_1[3] = uVar7;
  param_1[param_3 * 3 + 1] = uVar5;
  param_1[iVar11 + 2] = uVar5;
  uVar5 = (undefined1)((uVar10 + uVar16 + 4 + uVar19 + uVar12 + (uVar13 + uVar18) * 2 & 0x7ff) >> 3)
  ;
  param_1[param_3 + 3] = uVar5;
  param_1[param_3 * 3 + 2] = uVar6;
  uVar6 = (undefined1)
          ((uVar13 + bVar1 + 4 + uVar18 + (uint)bVar4 + (uVar16 + uVar12) * 2 & 0x7ff) >> 3);
  param_1[iVar11 + 3] = uVar6;
  param_1[param_3 * 3 + 3] = (char)(uVar16 + bVar1 + 2 + uVar12 + (uint)bVar4 >> 2);
  return;
}
