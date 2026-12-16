// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_0015d540
// 地址：0x15d540
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015d540(undefined1 *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_6c;
  uint local_68;
  uint local_60;
  int local_48;
  int local_44;
  int local_40;

  if (param_2 == 0) {
    uVar16 = (uint)(byte)param_1[-param_4];
    uVar17 = uVar16;
  }
  else {
    uVar16 = (uint)(byte)param_1[-param_4];
    uVar17 = (uint)(byte)param_1[~param_4];
  }
  bVar1 = param_1[1 - param_4];
  bVar5 = param_1[2 - param_4];
  bVar2 = param_1[3 - param_4];
  bVar3 = param_1[4 - param_4];
  bVar4 = param_1[5 - param_4];
  bVar6 = param_1[6 - param_4];
  uVar14 = (uint)(byte)param_1[7 - param_4];
  iVar11 = (int)((short)(ushort)bVar5 * 2 + (uint)bVar1 + (uint)bVar2 + 2) >> 2;
  iVar22 = (int)((short)(ushort)bVar1 * 2 + uVar16 + (uint)bVar5 + 2) >> 2;
  iVar8 = (int)((uint)bVar4 + (short)(ushort)bVar3 * 2 + (uint)bVar2 + 2) >> 2;
  iVar20 = (int)((short)(ushort)bVar2 * 2 + (uint)bVar5 + (uint)bVar3 + 2) >> 2;
  iVar9 = (int)((short)(ushort)bVar4 * 2 + (uint)bVar3 + (uint)bVar6 + 2) >> 2;
  iVar10 = (int)((short)(ushort)bVar6 * 2 + (uint)bVar4 + uVar14 + 2) >> 2;
  if (param_3 == 0) {
    iVar12 = uVar14 * 2;
    iVar18 = uVar14 * 3;
    uVar13 = uVar14;
    uVar15 = uVar14;
    iVar21 = iVar18;
    iVar23 = iVar12;
    local_68 = uVar14;
    local_60 = uVar14;
    local_48 = iVar12;
    local_44 = iVar12;
    local_40 = iVar18;
    iVar19 = iVar18;
  }
  else {
    bVar3 = param_1[8 - param_4];
    bVar4 = param_1[9 - param_4];
    bVar5 = param_1[0xb - param_4];
    bVar2 = param_1[10 - param_4];
    iVar18 = (short)(ushort)bVar3 * 2 + uVar14;
    uVar15 = (int)((short)(ushort)bVar4 * 2 + (uint)bVar3 + (uint)bVar2 + 2) >> 2;
    uVar14 = (int)((short)(ushort)bVar2 * 2 + (uint)bVar4 + (uint)bVar5 + 2) >> 2;
    local_60 = (int)((uint)(byte)param_1[0xc - param_4] + (short)(ushort)bVar5 * 2 + (uint)bVar2 + 2
                    ) >> 2;
    local_68 = (int)(iVar18 + (uint)bVar4 + 2) >> 2;
    iVar18 = uVar15 + local_68 + uVar15;
    iVar12 = local_68 << 1;
    uVar13 = (int)((short)(ushort)(byte)param_1[0xc - param_4] * 2 + (uint)bVar5 +
                   (uint)(byte)param_1[0xd - param_4] + 2) >> 2;
    iVar21 = uVar15 + uVar14 * 2;
    iVar23 = uVar14 + local_60;
    local_48 = local_68 + uVar15;
    local_44 = uVar15 + uVar14;
    local_40 = local_60 + uVar14 + local_60;
    iVar19 = (short)(ushort)(byte)param_1[7 - param_4] * 2 + (uint)bVar3;
  }
  local_6c = (int)((uint)bVar6 + iVar19 + 2) >> 2;
  iVar19 = ((int)(uVar17 + uVar16 * 2 + (uint)bVar1 + 2) >> 2) + iVar22;
  *param_1 = (char)(iVar19 + 1 >> 1);
  param_1[param_4] = (char)(iVar19 + iVar22 + iVar11 + 2 >> 2);
  uVar7 = (undefined1)((iVar22 + iVar11 + 1U & 0x1ff) >> 1);
  param_1[1] = uVar7;
  param_1[param_4 * 2] = uVar7;
  uVar7 = (undefined1)((iVar11 + iVar22 + iVar11 + iVar20 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 1] = uVar7;
  param_1[param_4 * 3] = uVar7;
  uVar7 = (undefined1)((iVar11 + iVar20 + 1U & 0x1ff) >> 1);
  param_1[2] = uVar7;
  param_1[param_4 * 2 + 1] = uVar7;
  param_1[param_4 * 4] = uVar7;
  uVar7 = (undefined1)((iVar11 + iVar20 + iVar20 + iVar8 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 2] = uVar7;
  param_1[param_4 * 3 + 1] = uVar7;
  param_1[param_4 * 5] = uVar7;
  uVar7 = (undefined1)((iVar8 + iVar20 + 1U & 0x1ff) >> 1);
  param_1[3] = uVar7;
  param_1[param_4 * 2 + 2] = uVar7;
  param_1[param_4 * 4 + 1] = uVar7;
  param_1[param_4 * 6] = uVar7;
  uVar7 = (undefined1)((iVar8 + iVar20 + iVar8 + iVar9 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 3] = uVar7;
  param_1[param_4 * 3 + 2] = uVar7;
  param_1[param_4 * 5 + 1] = uVar7;
  param_1[param_4 * 7] = uVar7;
  uVar7 = (undefined1)((iVar8 + iVar9 + 1U & 0x1ff) >> 1);
  param_1[4] = uVar7;
  param_1[param_4 * 2 + 3] = uVar7;
  param_1[param_4 * 4 + 2] = uVar7;
  param_1[param_4 * 6 + 1] = uVar7;
  uVar7 = (undefined1)((iVar9 + iVar8 + iVar9 + iVar10 + 2U & 0x3ff) >> 2);
  param_1[param_4 + 4] = uVar7;
  param_1[param_4 * 3 + 3] = uVar7;
  param_1[param_4 * 5 + 2] = uVar7;
  param_1[param_4 * 7 + 1] = uVar7;
  uVar7 = (undefined1)((iVar9 + iVar10 + 1U & 0x1ff) >> 1);
  param_1[5] = uVar7;
  param_1[param_4 * 2 + 4] = uVar7;
  param_1[param_4 * 4 + 3] = uVar7;
  param_1[param_4 * 6 + 2] = uVar7;
  uVar7 = (undefined1)((iVar9 + iVar10 + iVar10 + local_6c + 2U & 0x3ff) >> 2);
  param_1[param_4 + 5] = uVar7;
  param_1[param_4 * 3 + 4] = uVar7;
  param_1[param_4 * 5 + 3] = uVar7;
  param_1[param_4 * 7 + 2] = uVar7;
  uVar7 = (undefined1)((iVar10 + local_6c + 1U & 0x1ff) >> 1);
  param_1[6] = uVar7;
  param_1[param_4 * 2 + 5] = uVar7;
  param_1[param_4 * 4 + 4] = uVar7;
  param_1[param_4 * 6 + 3] = uVar7;
  uVar7 = (undefined1)((local_6c + iVar10 + local_6c + local_68 + 2 & 0x3ff) >> 2);
  param_1[param_4 + 6] = uVar7;
  param_1[param_4 * 3 + 5] = uVar7;
  param_1[param_4 * 5 + 4] = uVar7;
  param_1[param_4 * 7 + 3] = uVar7;
  uVar7 = (undefined1)((local_68 + local_6c + 1 & 0x1ff) >> 1);
  param_1[7] = uVar7;
  param_1[param_4 * 2 + 6] = uVar7;
  param_1[param_4 * 4 + 5] = uVar7;
  param_1[param_4 * 6 + 4] = uVar7;
  uVar7 = (undefined1)((iVar12 + local_6c + uVar15 + 2 & 0x3ff) >> 2);
  param_1[param_4 + 7] = uVar7;
  param_1[param_4 * 3 + 6] = uVar7;
  param_1[param_4 * 5 + 5] = uVar7;
  param_1[param_4 * 7 + 4] = uVar7;
  uVar7 = (undefined1)((local_48 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 2 + 7] = uVar7;
  param_1[param_4 * 4 + 6] = uVar7;
  param_1[param_4 * 6 + 5] = uVar7;
  uVar7 = (undefined1)((uVar14 + iVar18 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 3 + 7] = uVar7;
  param_1[param_4 * 5 + 6] = uVar7;
  param_1[param_4 * 7 + 5] = uVar7;
  uVar7 = (undefined1)((local_44 + 1U & 0x1ff) >> 1);
  param_1[param_4 * 4 + 7] = uVar7;
  param_1[param_4 * 6 + 6] = uVar7;
  uVar7 = (undefined1)((local_60 + iVar21 + 2 & 0x3ff) >> 2);
  param_1[param_4 * 5 + 7] = uVar7;
  param_1[param_4 * 7 + 6] = uVar7;
  param_1[param_4 * 6 + 7] = (char)(iVar23 + 1 >> 1);
  param_1[param_4 * 7 + 7] = (char)((int)(uVar13 + local_40 + 2) >> 2);
  return;
}
