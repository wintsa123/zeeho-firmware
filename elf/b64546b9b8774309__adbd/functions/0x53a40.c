// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053a40
// 地址：0x53a40
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00053a76) */
/* WARNING: Removing unreachable block (ram,0x00053a82) */

void FUN_00053a40(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  byte *local_14;

  local_74 = *param_1;
  uVar23 = param_1[1];
  local_70 = param_1[2];
  local_78 = param_1[3];
  uVar13 = param_1[4];
  local_6c = param_3;
  local_14 = param_2;
  while( true ) {
    uVar18 = (uint)local_14[3] |
             (uint)*local_14 << 0x18 | (uint)local_14[1] << 0x10 | (uint)local_14[2] << 8;
    uVar14 = (uint)local_14[7] |
             (uint)local_14[4] << 0x18 | (uint)local_14[5] << 0x10 | (uint)local_14[6] << 8;
    uVar17 = ((local_70 ^ local_78) & uVar23 ^ local_78) +
             uVar13 + uVar18 + (local_74 >> 0x1b | local_74 << 5) + 0x5a827999;
    uVar13 = uVar23 >> 2 | uVar23 << 0x1e;
    uVar4 = (uint)local_14[0xb] |
            (uint)local_14[10] << 8 | (uint)local_14[9] << 0x10 | (uint)local_14[8] << 0x18;
    uVar2 = ((local_70 ^ uVar13) & local_74 ^ local_70) +
            local_78 + uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) + 0x5a827999;
    uVar23 = local_74 >> 2 | local_74 << 0x1e;
    uVar5 = (uint)local_14[0xf] |
            (uint)local_14[0xe] << 8 | (uint)local_14[0xd] << 0x10 | (uint)local_14[0xc] << 0x18;
    uVar22 = ((uVar23 ^ uVar13) & uVar17 ^ uVar13) +
             local_70 + uVar4 + (uVar2 >> 0x1b | uVar2 * 0x20) + 0x5a827999;
    uVar17 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar25 = (uint)local_14[0x13] |
             (uint)local_14[0x12] << 8 | (uint)local_14[0x11] << 0x10 | (uint)local_14[0x10] << 0x18
    ;
    uVar3 = ((uVar23 ^ uVar17) & uVar2 ^ uVar23) + uVar13 + uVar5 + (uVar22 >> 0x1b | uVar22 * 0x20)
            + 0x5a827999;
    uVar13 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar6 = (uint)local_14[0x17] |
            (uint)local_14[0x16] << 8 | (uint)local_14[0x15] << 0x10 | (uint)local_14[0x14] << 0x18;
    uVar2 = ((uVar13 ^ uVar17) & uVar22 ^ uVar17) + uVar23 + uVar25 + (uVar3 >> 0x1b | uVar3 * 0x20)
            + 0x5a827999;
    uVar23 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar26 = (uint)local_14[0x1b] |
             (uint)local_14[0x1a] << 8 | (uint)local_14[0x19] << 0x10 | (uint)local_14[0x18] << 0x18
    ;
    uVar22 = ((uVar23 ^ uVar13) & uVar3 ^ uVar13) + uVar17 + uVar6 + (uVar2 >> 0x1b | uVar2 * 0x20)
             + 0x5a827999;
    uVar17 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar7 = (uint)local_14[0x1f] |
            (uint)local_14[0x1e] << 8 | (uint)local_14[0x1d] << 0x10 | (uint)local_14[0x1c] << 0x18;
    uVar3 = ((uVar23 ^ uVar17) & uVar2 ^ uVar23) +
            uVar13 + uVar26 + (uVar22 >> 0x1b | uVar22 * 0x20) + 0x5a827999;
    uVar13 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar20 = (uint)local_14[0x23] |
             (uint)local_14[0x22] << 8 | (uint)local_14[0x21] << 0x10 | (uint)local_14[0x20] << 0x18
    ;
    uVar2 = ((uVar17 ^ uVar13) & uVar22 ^ uVar17) + uVar23 + uVar7 + (uVar3 >> 0x1b | uVar3 * 0x20)
            + 0x5a827999;
    uVar23 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar15 = (uint)local_14[0x27] |
             (uint)local_14[0x26] << 8 | (uint)local_14[0x25] << 0x10 | (uint)local_14[0x24] << 0x18
    ;
    uVar22 = ((uVar23 ^ uVar13) & uVar3 ^ uVar13) + uVar17 + uVar20 + (uVar2 >> 0x1b | uVar2 * 0x20)
             + 0x5a827999;
    uVar17 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar1 = (uint)local_14[0x2b] |
            (uint)local_14[0x2a] << 8 | (uint)local_14[0x29] << 0x10 | (uint)local_14[0x28] << 0x18;
    uVar3 = ((uVar23 ^ uVar17) & uVar2 ^ uVar23) +
            uVar13 + uVar15 + (uVar22 >> 0x1b | uVar22 * 0x20) + 0x5a827999;
    uVar13 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar8 = (uint)local_14[0x2f] |
            (uint)local_14[0x2e] << 8 | (uint)local_14[0x2d] << 0x10 | (uint)local_14[0x2c] << 0x18;
    uVar2 = ((uVar13 ^ uVar17) & uVar22 ^ uVar17) + uVar23 + uVar1 + (uVar3 >> 0x1b | uVar3 * 0x20)
            + 0x5a827999;
    uVar23 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar27 = (uint)local_14[0x33] |
             (uint)local_14[0x32] << 8 | (uint)local_14[0x31] << 0x10 | (uint)local_14[0x30] << 0x18
    ;
    uVar22 = ((uVar23 ^ uVar13) & uVar3 ^ uVar13) + uVar17 + uVar8 + (uVar2 >> 0x1b | uVar2 * 0x20)
             + 0x5a827999;
    uVar17 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar9 = (uint)local_14[0x37] |
            (uint)local_14[0x36] << 8 | (uint)local_14[0x35] << 0x10 | (uint)local_14[0x34] << 0x18;
    uVar24 = ((uVar23 ^ uVar17) & uVar2 ^ uVar23) +
             uVar13 + uVar27 + (uVar22 >> 0x1b | uVar22 * 0x20) + 0x5a827999;
    uVar13 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar21 = (uint)local_14[0x3b] |
             (uint)local_14[0x3a] << 8 | (uint)local_14[0x39] << 0x10 | (uint)local_14[0x38] << 0x18
    ;
    uVar3 = ((uVar17 ^ uVar13) & uVar22 ^ uVar17) +
            uVar23 + uVar9 + (uVar24 >> 0x1b | uVar24 * 0x20) + 0x5a827999;
    uVar23 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar16 = (uint)local_14[0x3f] |
             (uint)local_14[0x3e] << 8 | (uint)local_14[0x3d] << 0x10 | (uint)local_14[0x3c] << 0x18
    ;
    uVar2 = ((uVar23 ^ uVar13) & uVar24 ^ uVar13) + uVar17 + uVar21 + (uVar3 >> 0x1b | uVar3 * 0x20)
            + 0x5a827999;
    uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar3 >> 2 | uVar3 * 0x40000000;
    local_70 = ((uVar23 ^ uVar17) & uVar3 ^ uVar23) +
               uVar13 + uVar16 + (uVar2 >> 0x1b | uVar2 * 0x20) + 0x5a827999;
    local_14 = local_14 + 0x40;
    uVar13 = uVar18 ^ uVar4 ^ uVar20 ^ uVar9;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar24 = ((uVar22 ^ uVar17) & uVar2 ^ uVar17) + uVar23 + (local_70 >> 0x1b | local_70 * 0x20) +
             uVar13 + 0x5a827999;
    uVar23 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar2 = uVar21 ^ uVar14 ^ uVar5 ^ uVar15;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    uVar3 = ((uVar23 ^ uVar22) & local_70 ^ uVar22) + uVar17 + (uVar24 >> 0x1b | uVar24 * 0x20) +
            uVar2 + 0x5a827999;
    uVar17 = local_70 >> 2 | local_70 * 0x40000000;
    uVar18 = uVar4 ^ uVar25 ^ uVar1 ^ uVar16;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    uVar19 = ((uVar17 ^ uVar23) & uVar24 ^ uVar23) + uVar22 + (uVar3 >> 0x1b | uVar3 * 0x20) +
             uVar18 + 0x5a827999;
    uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar14 = uVar5 ^ uVar6 ^ uVar8 ^ uVar13;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar24 = ((uVar22 ^ uVar17) & uVar3 ^ uVar17) + uVar23 + (uVar19 >> 0x1b | uVar19 * 0x20) +
             uVar14 + 0x5a827999;
    uVar23 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar4 = uVar2 ^ uVar25 ^ uVar26 ^ uVar27;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar3 = (uVar19 ^ uVar23 ^ uVar22) + uVar17 + (uVar24 >> 0x1b | uVar24 * 0x20) + uVar4 +
            0x6ed9eba1;
    uVar17 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar5 = uVar18 ^ uVar6 ^ uVar7 ^ uVar9;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar6 = (uVar24 ^ uVar17 ^ uVar23) + uVar22 + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar5 +
            0x6ed9eba1;
    uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar25 = uVar26 ^ uVar20 ^ uVar21 ^ uVar14;
    uVar25 = uVar25 >> 0x1f | uVar25 << 1;
    uVar26 = (uVar3 ^ uVar22 ^ uVar17) + uVar23 + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar25 +
             0x6ed9eba1;
    uVar23 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = uVar7 ^ uVar15 ^ uVar16 ^ uVar4;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar7 = (uVar6 ^ uVar23 ^ uVar22) + uVar17 + (uVar26 >> 0x1b | uVar26 * 0x20) + uVar3 +
            0x6ed9eba1;
    uVar17 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar6 = uVar20 ^ uVar1 ^ uVar13 ^ uVar5;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar20 = (uVar17 ^ uVar26 ^ uVar23) + uVar22 + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar6 +
             0x6ed9eba1;
    uVar22 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar26 = uVar15 ^ uVar8 ^ uVar2 ^ uVar25;
    uVar26 = uVar26 >> 0x1f | uVar26 << 1;
    uVar15 = (uVar7 ^ uVar22 ^ uVar17) + uVar23 + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar26 +
             0x6ed9eba1;
    uVar23 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar7 = uVar3 ^ uVar1 ^ uVar27 ^ uVar18;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    uVar1 = (uVar20 ^ uVar23 ^ uVar22) + uVar17 + (uVar15 >> 0x1b | uVar15 * 0x20) + uVar7 +
            0x6ed9eba1;
    uVar17 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar20 = uVar6 ^ uVar8 ^ uVar9 ^ uVar14;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    uVar8 = (uVar15 ^ uVar17 ^ uVar23) + uVar22 + (uVar1 >> 0x1b | uVar1 * 0x20) + uVar20 +
            0x6ed9eba1;
    uVar22 = uVar15 >> 2 | uVar15 * 0x40000000;
    uVar15 = uVar27 ^ uVar21 ^ uVar4 ^ uVar26;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar27 = (uVar1 ^ uVar22 ^ uVar17) + uVar23 + (uVar8 >> 0x1b | uVar8 * 0x20) + uVar15 +
             0x6ed9eba1;
    uVar23 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = uVar9 ^ uVar16 ^ uVar5 ^ uVar7;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    uVar9 = (uVar8 ^ uVar23 ^ uVar22) + uVar17 + (uVar27 >> 0x1b | uVar27 * 0x20) + uVar1 +
            0x6ed9eba1;
    uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar8 = uVar21 ^ uVar13 ^ uVar25 ^ uVar20;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar21 = (uVar17 ^ uVar27 ^ uVar23) + uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar8 +
             0x6ed9eba1;
    uVar22 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar27 = uVar16 ^ uVar2 ^ uVar3 ^ uVar15;
    uVar27 = uVar27 >> 0x1f | uVar27 << 1;
    uVar16 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar27 +
             0x6ed9eba1;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar13 = uVar1 ^ uVar13 ^ uVar18 ^ uVar6;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar9 = (uVar21 ^ uVar23 ^ uVar22) + uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar13 +
            0x6ed9eba1;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = uVar8 ^ uVar2 ^ uVar14 ^ uVar26;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    uVar21 = (uVar16 ^ uVar17 ^ uVar23) + uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar2 +
             0x6ed9eba1;
    uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar18 = uVar18 ^ uVar4 ^ uVar7 ^ uVar27;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    uVar16 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar18 +
             0x6ed9eba1;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar14 = uVar14 ^ uVar5 ^ uVar20 ^ uVar13;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar9 = (uVar21 ^ uVar23 ^ uVar22) + uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar14 +
            0x6ed9eba1;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar4 = uVar4 ^ uVar25 ^ uVar15 ^ uVar2;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar24 = (uVar17 ^ uVar16 ^ uVar23) + uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar4 +
             0x6ed9eba1;
    uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar5 = uVar5 ^ uVar3 ^ uVar1 ^ uVar18;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar16 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + (uVar24 >> 0x1b | uVar24 * 0x20) + uVar5 +
             0x6ed9eba1;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar25 = uVar14 ^ uVar25 ^ uVar6 ^ uVar8;
    uVar25 = uVar25 >> 0x1f | uVar25 << 1;
    uVar21 = (uVar24 ^ uVar23 ^ uVar22) + uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar25 +
             0x6ed9eba1;
    uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar3 = uVar4 ^ uVar3 ^ uVar26 ^ uVar27;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar9 = (uVar16 ^ uVar17 ^ uVar23) + uVar22 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar3 +
            0x6ed9eba1;
    uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar6 = uVar6 ^ uVar7 ^ uVar13 ^ uVar5;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    iVar10 = ((uVar21 | uVar22) & uVar17 | uVar21 & uVar22) +
             uVar23 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar26 = uVar25 ^ uVar26 ^ uVar20 ^ uVar2;
    uVar26 = uVar26 >> 0x1f | uVar26 << 1;
    iVar11 = ((uVar9 | uVar23) & uVar22 | uVar23 & uVar9) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar26;
    uVar21 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar7 = uVar7 ^ uVar15 ^ uVar18 ^ uVar3;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    iVar12 = ((uVar16 | uVar17) & uVar23 | uVar16 & uVar17) +
             uVar22 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar7;
    uVar24 = iVar12 + 0x8f1bbcdc;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar20 = uVar20 ^ uVar1 ^ uVar14 ^ uVar6;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    iVar10 = ((uVar21 | uVar22) & uVar17 | uVar21 & uVar22) +
             uVar23 + (uVar24 >> 0x1b | uVar24 * 0x20) + uVar20;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar21 >> 2 | iVar11 * 0x40000000;
    uVar15 = uVar15 ^ uVar8 ^ uVar4 ^ uVar26;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    iVar11 = ((uVar23 | uVar24) & uVar22 | uVar24 & uVar23) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar15;
    uVar9 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar24 >> 2 | iVar12 * 0x40000000;
    uVar1 = uVar7 ^ uVar1 ^ uVar27 ^ uVar5;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    iVar12 = ((uVar16 | uVar17) & uVar23 | uVar16 & uVar17) +
             uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar1;
    uVar21 = iVar12 + 0x8f1bbcdc;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar8 = uVar8 ^ uVar13 ^ uVar25 ^ uVar20;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    iVar10 = ((uVar9 | uVar22) & uVar17 | uVar9 & uVar22) +
             uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar8;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar9 >> 2 | iVar11 * 0x40000000;
    uVar27 = uVar15 ^ uVar27 ^ uVar2 ^ uVar3;
    uVar27 = uVar27 >> 0x1f | uVar27 << 1;
    iVar11 = ((uVar21 | uVar23) & uVar22 | uVar23 & uVar21) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar27;
    uVar9 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar21 >> 2 | iVar12 * 0x40000000;
    uVar13 = uVar13 ^ uVar18 ^ uVar6 ^ uVar1;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    iVar12 = ((uVar16 | uVar17) & uVar23 | uVar16 & uVar17) +
             uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar13;
    uVar21 = iVar12 + 0x8f1bbcdc;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar2 = uVar2 ^ uVar14 ^ uVar26 ^ uVar8;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    iVar10 = ((uVar9 | uVar22) & uVar17 | uVar9 & uVar22) +
             uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar2;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar9 >> 2 | iVar11 * 0x40000000;
    uVar18 = uVar18 ^ uVar4 ^ uVar7 ^ uVar27;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    iVar11 = ((uVar23 | uVar21) & uVar22 | uVar21 & uVar23) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar18;
    uVar9 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar21 >> 2 | iVar12 * 0x40000000;
    uVar14 = uVar13 ^ uVar14 ^ uVar5 ^ uVar20;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    iVar12 = ((uVar16 | uVar17) & uVar23 | uVar16 & uVar17) +
             uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar14;
    uVar21 = iVar12 + 0x8f1bbcdc;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar4 = uVar4 ^ uVar25 ^ uVar15 ^ uVar2;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    iVar10 = ((uVar9 | uVar22) & uVar17 | uVar9 & uVar22) +
             uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar4;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar9 >> 2 | iVar11 * 0x40000000;
    uVar5 = uVar18 ^ uVar5 ^ uVar3 ^ uVar1;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    iVar11 = ((uVar21 | uVar23) & uVar22 | uVar23 & uVar21) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar5;
    uVar9 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar21 >> 2 | iVar12 * 0x40000000;
    uVar25 = uVar25 ^ uVar6 ^ uVar8 ^ uVar14;
    uVar25 = uVar25 >> 0x1f | uVar25 << 1;
    iVar12 = ((uVar16 | uVar17) & uVar23 | uVar16 & uVar17) +
             uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar25;
    uVar21 = iVar12 + 0x8f1bbcdc;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar3 = uVar3 ^ uVar26 ^ uVar27 ^ uVar4;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    iVar10 = ((uVar9 | uVar22) & uVar17 | uVar9 & uVar22) +
             uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar3;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar9 >> 2 | iVar11 * 0x40000000;
    uVar6 = uVar6 ^ uVar7 ^ uVar13 ^ uVar5;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    iVar11 = ((uVar23 | uVar21) & uVar22 | uVar21 & uVar23) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar6;
    uVar9 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar21 >> 2 | iVar12 * 0x40000000;
    uVar26 = uVar25 ^ uVar26 ^ uVar20 ^ uVar2;
    uVar26 = uVar26 >> 0x1f | uVar26 << 1;
    iVar12 = ((uVar16 | uVar17) & uVar23 | uVar16 & uVar17) +
             uVar22 + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar26;
    uVar21 = iVar12 + 0x8f1bbcdc;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar7 = uVar7 ^ uVar15 ^ uVar18 ^ uVar3;
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    iVar10 = ((uVar9 | uVar22) & uVar17 | uVar9 & uVar22) +
             uVar23 + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar7;
    uVar16 = iVar10 + 0x8f1bbcdc;
    uVar23 = uVar9 >> 2 | iVar11 * 0x40000000;
    uVar20 = uVar6 ^ uVar20 ^ uVar1 ^ uVar14;
    uVar20 = uVar20 >> 0x1f | uVar20 << 1;
    iVar11 = ((uVar21 | uVar23) & uVar22 | uVar23 & uVar21) +
             uVar17 + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar20;
    uVar9 = iVar11 + 0x8f1bbcdc;
    uVar17 = uVar21 >> 2 | iVar12 * 0x40000000;
    uVar15 = uVar15 ^ uVar8 ^ uVar4 ^ uVar26;
    uVar15 = uVar15 >> 0x1f | uVar15 << 1;
    uVar21 = (uVar16 ^ uVar17 ^ uVar23) + uVar22 + uVar15 + (uVar9 >> 0x1b | uVar9 * 0x20) +
             0xca62c1d6;
    uVar22 = uVar16 >> 2 | iVar10 * 0x40000000;
    uVar1 = uVar1 ^ uVar27 ^ uVar5 ^ uVar7;
    uVar1 = uVar1 >> 0x1f | uVar1 << 1;
    uVar16 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + uVar1 + (uVar21 >> 0x1b | uVar21 * 0x20) +
             0xca62c1d6;
    uVar23 = uVar9 >> 2 | iVar11 * 0x40000000;
    uVar8 = uVar20 ^ uVar8 ^ uVar13 ^ uVar25;
    uVar8 = uVar8 >> 0x1f | uVar8 << 1;
    uVar9 = (uVar23 ^ uVar21 ^ uVar22) + uVar17 + uVar8 + (uVar16 >> 0x1b | uVar16 * 0x20) +
            0xca62c1d6;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar27 = uVar15 ^ uVar27 ^ uVar2 ^ uVar3;
    uVar27 = uVar27 >> 0x1f | uVar27 << 1;
    uVar21 = (uVar16 ^ uVar17 ^ uVar23) + uVar22 + uVar27 + (uVar9 >> 0x1b | uVar9 * 0x20) +
             0xca62c1d6;
    uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar13 = uVar13 ^ uVar18 ^ uVar6 ^ uVar1;
    uVar13 = uVar13 >> 0x1f | uVar13 << 1;
    uVar16 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + uVar13 + (uVar21 >> 0x1b | uVar21 * 0x20) +
             0xca62c1d6;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar2 = uVar8 ^ uVar2 ^ uVar14 ^ uVar26;
    uVar2 = uVar2 >> 0x1f | uVar2 << 1;
    uVar9 = (uVar21 ^ uVar23 ^ uVar22) + uVar17 + uVar2 + (uVar16 >> 0x1b | uVar16 * 0x20) +
            0xca62c1d6;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar18 = uVar18 ^ uVar4 ^ uVar7 ^ uVar27;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    uVar21 = (uVar17 ^ uVar16 ^ uVar23) + uVar22 + uVar18 + (uVar9 >> 0x1b | uVar9 * 0x20) +
             0xca62c1d6;
    uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar14 = uVar14 ^ uVar5 ^ uVar20 ^ uVar13;
    uVar14 = uVar14 >> 0x1f | uVar14 << 1;
    uVar16 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + uVar14 + (uVar21 >> 0x1b | uVar21 * 0x20) +
             0xca62c1d6;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = uVar2 ^ uVar4 ^ uVar25 ^ uVar15;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar9 = (uVar23 ^ uVar21 ^ uVar22) + uVar17 + uVar4 + (uVar16 >> 0x1b | uVar16 * 0x20) +
            0xca62c1d6;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar5 = uVar18 ^ uVar5 ^ uVar3 ^ uVar1;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar21 = (uVar16 ^ uVar17 ^ uVar23) + uVar22 + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20) +
             0xca62c1d6;
    uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar25 = uVar25 ^ uVar6 ^ uVar8 ^ uVar14;
    uVar25 = uVar25 >> 0x1f | uVar25 << 1;
    uVar24 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + uVar25 + (uVar21 >> 0x1b | uVar21 * 0x20) +
             0xca62c1d6;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar3 = uVar4 ^ uVar3 ^ uVar26 ^ uVar27;
    uVar3 = uVar3 >> 0x1f | uVar3 << 1;
    uVar9 = (uVar21 ^ uVar23 ^ uVar22) + uVar17 + uVar3 + (uVar24 >> 0x1b | uVar24 * 0x20) +
            0xca62c1d6;
    uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar6 = uVar6 ^ uVar7 ^ uVar13 ^ uVar5;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar16 = (uVar17 ^ uVar24 ^ uVar23) + uVar22 + uVar6 + (uVar9 >> 0x1b | uVar9 * 0x20) +
             0xca62c1d6;
    uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar26 = uVar26 ^ uVar20 ^ uVar2 ^ uVar25;
    uVar26 = uVar26 >> 0x1f | uVar26 << 1;
    uVar21 = (uVar9 ^ uVar22 ^ uVar17) + uVar23 + uVar26 + (uVar16 >> 0x1b | uVar16 * 0x20) +
             0xca62c1d6;
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar18 = uVar3 ^ uVar7 ^ uVar15 ^ uVar18;
    uVar18 = uVar18 >> 0x1f | uVar18 << 1;
    uVar7 = (uVar23 ^ uVar16 ^ uVar22) + uVar17 + uVar18 + (uVar21 >> 0x1b | uVar21 * 0x20) +
            0xca62c1d6;
    uVar17 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar6 = uVar6 ^ uVar20 ^ uVar1 ^ uVar14;
    uVar14 = uVar6 >> 0x1f | uVar6 << 1;
    uVar6 = (uVar21 ^ uVar17 ^ uVar23) + uVar22 + uVar14 + (uVar7 >> 0x1b | uVar7 * 0x20) +
            0xca62c1d6;
    uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar26 = uVar15 ^ uVar8 ^ uVar4 ^ uVar26;
    uVar4 = uVar26 >> 0x1f | uVar26 << 1;
    uVar26 = (uVar7 ^ uVar22 ^ uVar17) + uVar23 + uVar4 + (uVar6 >> 0x1b | uVar6 * 0x20) +
             0xca62c1d6;
    uVar23 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar18 = uVar18 ^ uVar1 ^ uVar27 ^ uVar5;
    uVar18 = (uVar6 ^ uVar23 ^ uVar22) +
             uVar17 + (uVar18 >> 0x1f | uVar18 << 1) + (uVar26 >> 0x1b | uVar26 * 0x20) + 0xca62c1d6
    ;
    uVar17 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar14 = uVar8 ^ uVar13 ^ uVar25 ^ uVar14;
    uVar22 = (uVar17 ^ uVar26 ^ uVar23) +
             uVar22 + (uVar14 >> 0x1f | uVar14 << 1) + (uVar18 >> 0x1b | uVar18 * 0x20) + 0xca62c1d6
    ;
    uVar13 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar4 = uVar27 ^ uVar2 ^ uVar3 ^ uVar4;
    *param_1 = (uVar18 ^ uVar13 ^ uVar17) +
               uVar23 + (uVar4 >> 0x1f | uVar4 << 1) + (uVar22 >> 0x1b | uVar22 * 0x20) +
               -0x359d3e2a + *param_1;
    param_1[1] = uVar22 + param_1[1];
    param_1[2] = (uVar18 >> 2 | uVar18 * 0x40000000) + param_1[2];
    param_1[3] = uVar13 + param_1[3];
    param_1[4] = uVar17 + param_1[4];
    local_6c = local_6c + -1;
    if (local_6c == 0) break;
    local_74 = *param_1;
    uVar23 = param_1[1];
    local_70 = param_1[2];
    local_78 = param_1[3];
    uVar13 = param_1[4];
  }
  return;
}
