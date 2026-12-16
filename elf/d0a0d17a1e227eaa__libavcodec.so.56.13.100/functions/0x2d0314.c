// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x101。
// 名称：FUN_002d0314
// 地址：0x2d0314
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d0314(int param_1,int param_2,int param_3)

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
  byte *local_98;
  undefined1 *local_70;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;

  local_58 = (undefined1 *)(param_1 + param_3 * 8 + -1);
  local_50 = (undefined1 *)(param_3 * 6 + param_1 + -1);
  local_60 = (undefined1 *)(param_3 * 10 + param_1 + -1);
  local_64 = (undefined1 *)(param_3 * 0xb + param_1 + -1);
  local_40 = (undefined1 *)(param_1 + param_3 * 2 + -1);
  local_48 = (undefined1 *)(param_1 + param_3 * 4 + -1);
  local_3c = (undefined1 *)(param_1 + param_3 + -1);
  local_44 = (undefined1 *)(param_3 * 3 + -1 + param_1);
  local_4c = (undefined1 *)(param_1 + param_3 * 5 + -1);
  local_54 = (undefined1 *)(param_1 + param_3 * 7 + -1);
  local_68 = (undefined1 *)(param_3 * 0xc + param_1 + -1);
  local_5c = (undefined1 *)(param_1 + param_3 * 9 + -1);
  local_70 = (undefined1 *)(param_1 + -1);
  local_98 = (byte *)(param_2 + -1);
  do {
    pbVar1 = local_98 + 1;
    uVar18 = (uint)*pbVar1;
    uVar16 = (uint)local_98[0x21];
    uVar17 = (uint)local_98[0x11];
    uVar10 = (uint)local_98[0x31];
    uVar9 = (uint)local_98[0x41];
    uVar8 = (uint)local_98[0x51];
    uVar5 = (uint)local_98[0x71];
    uVar2 = (uint)local_98[0x61];
    uVar11 = (uint)local_98[0x81];
    uVar3 = (uint)local_98[0x91];
    uVar12 = (uint)local_98[0xb1];
    uVar6 = (uint)local_98[0xa1];
    uVar13 = (uint)local_98[0xc1];
    uVar14 = (uint)local_98[0xd1];
    uVar7 = (uint)local_98[0xe1];
    uVar15 = (uint)local_98[0xf1];
    uVar4 = (uint)local_98[0x101];
    local_70 = local_70 + 1;
    *local_70 = (&DAT_0045d888)
                [(int)(((uVar18 * 0xe + uVar17 * 0x17 + uVar16 * -7 + uVar10 * 3) - uVar9) + 0xf) >>
                 5];
    local_3c = local_3c + 1;
    *local_3c = (&DAT_0045d888)
                [(int)(((uVar18 * -3 + uVar9 * 3 + uVar17 * 0x13 + uVar16 * 0x14 + uVar10 * -6) -
                       uVar8) + 0xf) >> 5];
    local_40 = local_40 + 1;
    *local_40 = (&DAT_0045d888)
                [(int)(((uVar18 * 2 + uVar8 * 3 + (uVar16 + uVar10) * 0x14 + (uVar17 + uVar9) * -6)
                       - uVar2) + 0xf) >> 5];
    local_44 = local_44 + 1;
    *local_44 = (&DAT_0045d888)
                [(int)((((uVar17 + uVar2) * 3 + (uVar10 + uVar9) * 0x14 + (uVar16 + uVar8) * -6) -
                       (uVar18 + uVar5)) + 0xf) >> 5];
    local_48 = local_48 + 1;
    *local_48 = (&DAT_0045d888)
                [(int)((((uVar16 + uVar5) * 3 + (uVar9 + uVar8) * 0x14 + (uVar10 + uVar2) * -6) -
                       (uVar17 + uVar11)) + 0xf) >> 5];
    local_4c = local_4c + 1;
    *local_4c = (&DAT_0045d888)
                [(int)((((uVar8 + uVar2) * 0x14 + (uVar9 + uVar5) * -6 + (uVar10 + uVar11) * 3) -
                       (uVar16 + uVar3)) + 0xf) >> 5];
    local_50 = local_50 + 1;
    *local_50 = (&DAT_0045d888)
                [(int)((((uVar2 + uVar5) * 0x14 + (uVar8 + uVar11) * -6 + (uVar9 + uVar3) * 3) -
                       (uVar10 + uVar6)) + 0xf) >> 5];
    local_54 = local_54 + 1;
    *local_54 = (&DAT_0045d888)
                [(int)((((uVar8 + uVar6) * 3 + (uVar5 + uVar11) * 0x14 + (uVar2 + uVar3) * -6) -
                       (uVar9 + uVar12)) + 0xf) >> 5];
    local_58 = local_58 + 1;
    *local_58 = (&DAT_0045d888)
                [(int)((((uVar11 + uVar3) * 0x14 + (uVar6 + uVar5) * -6 + (uVar2 + uVar12) * 3) -
                       (uVar8 + uVar13)) + 0xf) >> 5];
    local_5c = local_5c + 1;
    *local_5c = (&DAT_0045d888)
                [(int)((((uVar13 + uVar5) * 3 + (uVar3 + uVar6) * 0x14 + (uVar11 + uVar12) * -6) -
                       (uVar2 + uVar14)) + 0xf) >> 5];
    local_60 = local_60 + 1;
    *local_60 = (&DAT_0045d888)
                [(int)((((uVar11 + uVar14) * 3 + (uVar6 + uVar12) * 0x14 + (uVar3 + uVar13) * -6) -
                       (uVar5 + uVar7)) + 0xf) >> 5];
    local_64 = local_64 + 1;
    *local_64 = (&DAT_0045d888)
                [(int)((((uVar3 + uVar7) * 3 + (uVar12 + uVar13) * 0x14 + (uVar6 + uVar14) * -6) -
                       (uVar11 + uVar15)) + 0xf) >> 5];
    local_68 = local_68 + 1;
    *local_68 = (&DAT_0045d888)
                [(int)((((uVar6 + uVar15) * 3 + (uVar13 + uVar14) * 0x14 + (uVar12 + uVar7) * -6) -
                       (uVar3 + uVar4)) + 0xf) >> 5];
    local_70[param_3 * 0xd] =
         (&DAT_0045d888)
         [(int)(((uVar12 * 3 + uVar4 * 2 + (uVar14 + uVar7) * 0x14 + (uVar13 + uVar15) * -6) - uVar6
                ) + 0xf) >> 5];
    local_70[param_3 * 0xe] =
         (&DAT_0045d888)
         [(int)(((uVar13 * 3 + uVar4 * -3 + uVar7 * 0x14 + uVar15 * 0x13 + uVar14 * -6) - uVar12) +
               0xf) >> 5];
    local_70[param_3 * 0xf] =
         (&DAT_0045d888)
         [(int)((((uVar14 + uVar15) * 3 + uVar15 * 0x14 + uVar4 * 0xe + uVar7 * -7) - uVar13) + 0xf)
          >> 5];
    local_98 = pbVar1;
  } while ((byte *)(param_2 + 0xf) != pbVar1);
  return;
}
