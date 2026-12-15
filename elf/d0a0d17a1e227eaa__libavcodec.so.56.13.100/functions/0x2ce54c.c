// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x101。
// 名称：FUN_002ce54c
// 地址：0x2ce54c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002ce54c(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *local_7c;
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;

  local_40 = (byte *)(param_1 + param_3 * 4 + -1);
  local_5c = (byte *)(param_1 + param_3 * 8 + -1);
  local_44 = (byte *)(param_1 + param_3 * 7 + -1);
  local_58 = (byte *)(param_3 * 6 + param_1 + -1);
  local_64 = (byte *)(param_3 * 10 + param_1 + -1);
  local_3c = (byte *)(param_3 * 2 + -1 + param_1);
  local_68 = (byte *)(param_3 * 0xb + param_1 + -1);
  local_38 = (byte *)(param_1 + param_3 + -1);
  local_50 = (byte *)(param_3 * 3 + -1 + param_1);
  local_54 = (byte *)(param_1 + param_3 * 5 + -1);
  local_60 = (byte *)(param_1 + param_3 * 9 + -1);
  local_6c = (byte *)(param_3 * 0xc + param_1 + -1);
  local_70 = (byte *)(param_1 + -1);
  local_7c = (byte *)(param_2 + -1);
  do {
    pbVar1 = local_7c + 1;
    uVar13 = (uint)*pbVar1;
    local_70 = local_70 + 1;
    uVar17 = (uint)local_7c[0x21];
    uVar18 = (uint)local_7c[0x11];
    uVar3 = (uint)local_7c[0x41];
    uVar12 = (uint)local_7c[0x31];
    uVar9 = (uint)local_7c[0x51];
    uVar11 = (uint)local_7c[0x61];
    uVar4 = (uint)local_7c[0x81];
    uVar10 = (uint)local_7c[0x71];
    uVar14 = (uint)local_7c[0x91];
    uVar2 = (uint)local_7c[0xa1];
    uVar15 = (uint)local_7c[0xb1];
    uVar16 = (uint)local_7c[0xc1];
    uVar5 = (uint)local_7c[0xd1];
    uVar6 = (uint)local_7c[0xe1];
    uVar7 = (uint)local_7c[0xf1];
    uVar8 = (uint)local_7c[0x101];
    *local_70 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar18 * 0x17 + uVar12 * 3 +
                                                 uVar13 * 0xe + uVar17 * -7) - uVar3) + 0x10) >> 5]
                             + (uint)*local_70 + 1) >> 1);
    local_38 = local_38 + 1;
    *local_38 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar13 * -3 + uVar3 * 3 +
                                                 uVar18 * 0x13 + uVar17 * 0x14 + uVar12 * -6) -
                                                uVar9) + 0x10) >> 5] + (uint)*local_38 + 1) >> 1);
    local_3c = local_3c + 1;
    *local_3c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)(((uVar13 * 2 + uVar9 * 3 +
                                                 (uVar17 + uVar12) * 0x14 + (uVar18 + uVar3) * -6) -
                                                uVar11) + 0x10) >> 5] + (uint)*local_3c + 1) >> 1);
    local_50 = local_50 + 1;
    *local_50 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar18 + uVar11) * 3 +
                                                 (uVar12 + uVar3) * 0x14 + (uVar17 + uVar9) * -6) -
                                                (uVar13 + uVar10)) + 0x10) >> 5] + (uint)*local_50 +
                            1) >> 1);
    local_40 = local_40 + 1;
    *local_40 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar3 + uVar9) * 0x14 + (uVar12 + uVar11) * -6 +
                                                 (uVar17 + uVar10) * 3) - (uVar18 + uVar4)) + 0x10)
                                          >> 5] + (uint)*local_40 + 1) >> 1);
    local_54 = local_54 + 1;
    *local_54 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar9 + uVar11) * 0x14 + (uVar3 + uVar10) * -6 +
                                                 (uVar12 + uVar4) * 3) - (uVar17 + uVar14)) + 0x10)
                                          >> 5] + (uint)*local_54 + 1) >> 1);
    local_58 = local_58 + 1;
    *local_58 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar11 + uVar10) * 0x14 + (uVar9 + uVar4) * -6 +
                                                 (uVar3 + uVar14) * 3) - (uVar12 + uVar2)) + 0x10)
                                          >> 5] + (uint)*local_58 + 1) >> 1);
    local_44 = local_44 + 1;
    *local_44 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar4 + uVar10) * 0x14 + (uVar11 + uVar14) * -6 +
                                                 (uVar9 + uVar2) * 3) - (uVar3 + uVar15)) + 0x10) >>
                                          5] + (uint)*local_44 + 1) >> 1);
    local_5c = local_5c + 1;
    *local_5c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar4 + uVar14) * 0x14 + (uVar10 + uVar2) * -6 +
                                                 (uVar11 + uVar15) * 3) - (uVar9 + uVar16)) + 0x10)
                                          >> 5] + (uint)*local_5c + 1) >> 1);
    local_60 = local_60 + 1;
    *local_60 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar14 + uVar2) * 0x14 + (uVar4 + uVar15) * -6 +
                                                 (uVar10 + uVar16) * 3) - (uVar11 + uVar5)) + 0x10)
                                          >> 5] + (uint)*local_60 + 1) >> 1);
    local_64 = local_64 + 1;
    *local_64 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar2 + uVar15) * 0x14 + (uVar14 + uVar16) * -6 +
                                                 (uVar4 + uVar5) * 3) - (uVar10 + uVar6)) + 0x10) >>
                                          5] + (uint)*local_64 + 1) >> 1);
    local_68 = local_68 + 1;
    *local_68 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar15 + uVar16) * 0x14 + (uVar2 + uVar5) * -6 +
                                                 (uVar14 + uVar6) * 3) - (uVar4 + uVar7)) + 0x10) >>
                                          5] + (uint)*local_68 + 1) >> 1);
    local_6c = local_6c + 1;
    *local_6c = (byte)((int)((uint)*local_6c +
                             (uint)(byte)(&DAT_0045d888)
                                         [(int)((((uVar16 + uVar5) * 0x14 + (uVar15 + uVar6) * -6 +
                                                 (uVar2 + uVar7) * 3) - (uVar14 + uVar8)) + 0x10) >>
                                          5] + 1) >> 1);
    local_70[param_3 * 0xd] =
         (byte)((int)((uint)local_70[param_3 * 0xd] +
                      (uint)(byte)(&DAT_0045d888)
                                  [(int)((((uVar5 + uVar6) * 0x14 + (uVar16 + uVar7) * -6 +
                                          uVar15 * 3 + uVar8 * 2) - uVar2) + 0x10) >> 5] + 1) >> 1);
    local_70[param_3 * 0xe] =
         (byte)((int)((uint)(byte)(&DAT_0045d888)
                                  [(int)((((uVar6 + uVar7) * 0x14 + (uVar5 + uVar8) * -6 +
                                          (uVar16 + uVar8) * 3) - (uVar15 + uVar7)) + 0x10) >> 5] +
                      (uint)local_70[param_3 * 0xe] + 1) >> 1);
    local_70[param_3 * 0xf] =
         (byte)((int)((uint)(byte)(&DAT_0045d888)
                                  [(int)((((uVar7 + uVar8) * 0x14 + (uVar6 + uVar8) * -6 +
                                          (uVar5 + uVar7) * 3) - (uVar16 + uVar6)) + 0x10) >> 5] +
                      (uint)local_70[param_3 * 0xf] + 1) >> 1);
    local_7c = pbVar1;
  } while ((byte *)(param_2 + 0xf) != pbVar1);
  return;
}
