// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x108、0x120、0x138。
// 名称：FUN_002cfb48
// 地址：0x2cfb48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cfb48(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *local_230;
  undefined1 *local_204;
  undefined1 *local_200;
  undefined1 *local_1fc;
  undefined1 *local_1f8;
  undefined1 *local_1f4;
  undefined1 *local_1f0;
  undefined1 *local_1ec;
  undefined1 *local_1e8;
  undefined1 *local_1e4;
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  undefined1 *local_1d8;
  undefined1 *local_1d4;
  byte local_1c0 [16];
  byte local_1b0 [8];
  byte local_1a8 [24];
  byte local_190 [24];
  byte local_178 [24];
  byte local_160 [24];
  byte local_148 [24];
  byte local_130 [24];
  byte local_118 [24];
  byte local_100 [24];
  byte local_e8 [24];
  byte local_d0 [24];
  byte local_b8 [24];
  byte local_a0 [24];
  byte local_88 [24];
  byte local_70 [24];
  byte local_58 [24];
  byte local_40 [28];

  local_1f8 = (undefined1 *)(param_1 + param_3 * 3 + -1);
  local_1fc = (undefined1 *)(param_1 + param_3 * 2 + -1);
  local_1f0 = (undefined1 *)(param_3 * 5 + -1 + param_1);
  local_1e8 = (undefined1 *)(param_3 * 7 + -1 + param_1);
  local_1f4 = (undefined1 *)(param_1 + param_3 * 4 + -1);
  local_1e0 = (undefined1 *)(param_3 * 9 + -1 + param_1);
  local_1e4 = (undefined1 *)(param_1 + param_3 * 8 + -1);
  local_200 = (undefined1 *)(param_1 + param_3 + -1);
  local_1dc = (undefined1 *)(param_3 * 10 + param_1 + -1);
  local_204 = (undefined1 *)(param_1 + -1);
  local_1ec = (undefined1 *)(param_3 * 6 + param_1 + -1);
  local_1d8 = (undefined1 *)(param_3 * 0xb + param_1 + -1);
  local_1d4 = (undefined1 *)(param_3 * 0xc + param_1 + -1);
  local_230 = local_1c0;
  do {
    pbVar6 = local_230 + 1;
    uVar7 = (uint)*local_230;
    uVar3 = (uint)local_230[0x30];
    uVar1 = (uint)local_230[0x48];
    uVar2 = (uint)local_230[0x60];
    uVar4 = (uint)local_230[0x18];
    uVar8 = (uint)local_230[0x78];
    uVar13 = (uint)local_230[0x90];
    uVar5 = (uint)local_230[0xa8];
    local_204 = local_204 + 1;
    *local_204 = (&DAT_0045d888)
                 [(int)(((uVar4 * 0x17 + uVar1 * 3 + uVar7 * 0xe + uVar3 * -7) - uVar2) + 0xf) >> 5]
    ;
    uVar12 = (uint)local_230[0xc0];
    local_200 = local_200 + 1;
    *local_200 = (&DAT_0045d888)
                 [(int)(((uVar4 * 0x13 + uVar3 * 0x14 + uVar7 * -3 + uVar1 * -6 + uVar2 * 3) - uVar8
                        ) + 0xf) >> 5];
    uVar9 = (uint)local_230[0xd8];
    local_1fc = local_1fc + 1;
    *local_1fc = (&DAT_0045d888)
                 [(int)((((uVar3 + uVar1) * 0x14 + (uVar4 + uVar2) * -6 + uVar8 * 3 + uVar7 * 2) -
                        uVar13) + 0xf) >> 5];
    uVar10 = (uint)local_230[0xf0];
    local_1f8 = local_1f8 + 1;
    *local_1f8 = (&DAT_0045d888)
                 [(int)((((uVar4 + uVar13) * 3 + (uVar1 + uVar2) * 0x14 + (uVar3 + uVar8) * -6) -
                        (uVar7 + uVar5)) + 0xf) >> 5];
    uVar7 = (uint)local_230[0x108];
    local_1f4 = local_1f4 + 1;
    *local_1f4 = (&DAT_0045d888)
                 [(int)((((uVar5 + uVar3) * 3 + (uVar2 + uVar8) * 0x14 + (uVar1 + uVar13) * -6) -
                        (uVar4 + uVar12)) + 0xf) >> 5];
    uVar11 = (uint)local_230[0x120];
    uVar4 = (uint)local_230[0x138];
    local_1f0 = local_1f0 + 1;
    *local_1f0 = (&DAT_0045d888)
                 [(int)((((uVar8 + uVar13) * 0x14 + (uVar2 + uVar5) * -6 + (uVar1 + uVar12) * 3) -
                        (uVar3 + uVar9)) + 0xf) >> 5];
    local_1ec = local_1ec + 1;
    *local_1ec = (&DAT_0045d888)
                 [(int)((((uVar13 + uVar5) * 0x14 + (uVar8 + uVar12) * -6 + (uVar2 + uVar9) * 3) -
                        (uVar1 + uVar10)) + 0xf) >> 5];
    uVar3 = (uint)local_230[0x168];
    uVar14 = (uint)local_230[0x150];
    local_1e8 = local_1e8 + 1;
    *local_1e8 = (&DAT_0045d888)
                 [(int)((((uVar8 + uVar10) * 3 + (uVar5 + uVar12) * 0x14 + (uVar13 + uVar9) * -6) -
                        (uVar2 + uVar7)) + 0xf) >> 5];
    uVar1 = (uint)local_230[0x180];
    local_1e4 = local_1e4 + 1;
    *local_1e4 = (&DAT_0045d888)
                 [(int)((((uVar12 + uVar9) * 0x14 + (uVar5 + uVar10) * -6 + (uVar13 + uVar7) * 3) -
                        (uVar8 + uVar11)) + 0xf) >> 5];
    local_1e0 = local_1e0 + 1;
    *local_1e0 = (&DAT_0045d888)
                 [(int)((((uVar9 + uVar10) * 0x14 + (uVar12 + uVar7) * -6 + (uVar5 + uVar11) * 3) -
                        (uVar13 + uVar4)) + 0xf) >> 5];
    local_1dc = local_1dc + 1;
    *local_1dc = (&DAT_0045d888)
                 [(int)((((uVar10 + uVar7) * 0x14 + (uVar9 + uVar11) * -6 + (uVar12 + uVar4) * 3) -
                        (uVar5 + uVar14)) + 0xf) >> 5];
    local_1d8 = local_1d8 + 1;
    *local_1d8 = (&DAT_0045d888)
                 [(int)((((uVar7 + uVar11) * 0x14 + (uVar10 + uVar4) * -6 + (uVar9 + uVar14) * 3) -
                        (uVar12 + uVar3)) + 0xf) >> 5];
    local_1d4 = local_1d4 + 1;
    *local_1d4 = (&DAT_0045d888)
                 [(int)((((uVar10 + uVar3) * 3 + (uVar11 + uVar4) * 0x14 + (uVar7 + uVar14) * -6) -
                        (uVar9 + uVar1)) + 0xf) >> 5];
    local_204[param_3 * 0xd] =
         (&DAT_0045d888)
         [(int)(((uVar7 * 3 + uVar1 * 2 + (uVar4 + uVar14) * 0x14 + (uVar11 + uVar3) * -6) - uVar10)
               + 0xf) >> 5];
    local_204[param_3 * 0xe] =
         (&DAT_0045d888)
         [(int)(((uVar14 * 0x14 + uVar3 * 0x13 + uVar4 * -6 + uVar1 * -3 + uVar11 * 3) - uVar7) +
               0xf) >> 5];
    local_204[param_3 * 0xf] =
         (&DAT_0045d888)
         [(int)(((uVar3 * 0x17 + uVar1 * 0xe + uVar14 * -7 + uVar4 * 3) - uVar11) + 0xf) >> 5];
    local_230 = pbVar6;
  } while (pbVar6 != local_1b0);
  return;
}
