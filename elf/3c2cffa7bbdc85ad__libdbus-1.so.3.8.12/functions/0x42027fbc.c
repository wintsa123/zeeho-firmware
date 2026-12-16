// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1。
// 名称：FUN_42027fbc
// 地址：0x42027fbc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42027fbc(uint *param_1,uint *param_2)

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
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint local_68 [7];
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar4 = *param_1;
  uVar10 = param_1[4];
  uVar5 = param_1[1];
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  puVar12 = param_2;
  puVar19 = local_68;
  do {
    puVar13 = puVar12 + 4;
    uVar2 = puVar12[1];
    uVar8 = puVar12[2];
    uVar11 = puVar12[3];
    *puVar19 = *puVar12;
    puVar19[1] = uVar2;
    puVar19[2] = uVar8;
    puVar19[3] = uVar11;
    puVar12 = puVar13;
    puVar19 = puVar19 + 4;
  } while (puVar13 != param_2 + 0x10);
  uVar2 = uVar5 >> 2 | uVar5 << 0x1e;
  uVar8 = uVar4 >> 2 | uVar4 << 0x1e;
  uVar1 = ((uVar6 ^ uVar7) & uVar5 ^ uVar7) +
          local_68[0] + 0x5a827999 + uVar10 + (uVar4 >> 0x1b | uVar4 << 5);
  uVar16 = ((uVar6 ^ uVar2) & uVar4 ^ uVar6) + local_68[1] + 0x5a827999 + uVar7 +
           (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar11 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar22 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar1 = ((uVar2 ^ uVar8) & uVar1 ^ uVar2) + local_68[2] + 0x5a827999 + uVar6 +
          (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar16 = ((uVar8 ^ uVar11) & uVar16 ^ uVar8) + uVar2 + local_68[3] + 0x5a827999 +
           (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar9 = uVar8 + local_68[4] + 0x5a827999 + ((uVar11 ^ uVar22) & uVar1 ^ uVar11) +
          (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar8 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar1 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar20 = ((uVar22 ^ uVar2) & uVar16 ^ uVar22) + uVar11 + local_68[5] + 0x5a827999 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar16 = ((uVar2 ^ uVar8) & uVar9 ^ uVar2) + uVar22 + local_68[6] + 0x5a827999 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar11 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar9 = uVar2 + local_4c + 0x5a827999 + ((uVar8 ^ uVar1) & uVar20 ^ uVar8) +
          (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar2 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar22 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar20 = ((uVar1 ^ uVar11) & uVar16 ^ uVar1) + uVar8 + local_48 + 0x5a827999 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar16 = ((uVar11 ^ uVar2) & uVar9 ^ uVar11) + uVar1 + local_44 + 0x5a827999 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar8 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar9 = uVar11 + local_40 + 0x5a827999 + ((uVar2 ^ uVar22) & uVar20 ^ uVar2) +
          (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar11 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar1 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar16 = ((uVar22 ^ uVar8) & uVar16 ^ uVar22) + uVar2 + local_3c + 0x5a827999 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar2 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar20 = ((uVar8 ^ uVar11) & uVar9 ^ uVar8) + uVar22 + local_38 + 0x5a827999 +
           (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar9 = ((uVar11 ^ uVar1) & uVar16 ^ uVar11) + uVar8 + local_34 + 0x5a827999 +
          (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar8 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar22 = local_68[0] ^ local_68[2] ^ local_48 ^ local_34;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar17 = local_68[1] ^ local_68[3] ^ local_44 ^ local_30;
  uVar16 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar20 = ((uVar1 ^ uVar2) & uVar20 ^ uVar1) + local_30 + 0x5a827999 + uVar11 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar11 = uVar17 >> 0x1f | uVar17 << 1;
  uVar17 = local_68[2] ^ local_68[4] ^ local_40 ^ local_2c;
  uVar30 = ((uVar2 ^ uVar8) & uVar9 ^ uVar2) + uVar1 + local_2c + 0x5a827999 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar1 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar3 = ((uVar8 ^ uVar16) & uVar20 ^ uVar8) + uVar22 + 0x5a827999 + uVar2 +
          (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar2 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar27 = local_68[3] ^ local_68[5] ^ local_3c ^ uVar22;
  uVar9 = uVar17 >> 0x1f | uVar17 << 1;
  uVar20 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar30 = ((uVar16 ^ uVar1) & uVar30 ^ uVar16) + uVar11 + 0x5a827999 + uVar8 +
           (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar8 = uVar27 >> 0x1f | uVar27 << 1;
  uVar17 = local_68[4] ^ local_68[6] ^ local_38 ^ uVar11;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar18 = ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar9 + 0x5a827999 + uVar16 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar16 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar3 = local_4c ^ local_68[5] ^ local_34 ^ uVar9;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar27 = local_68[6] ^ local_48 ^ local_30 ^ uVar8;
  uVar14 = ((uVar2 ^ uVar20) & uVar30 ^ uVar2) + uVar1 + uVar8 + 0x5a827999 +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar1 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar30 = local_4c ^ local_44 ^ local_2c ^ uVar17;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar32 = (uVar20 ^ uVar16 ^ uVar18) + uVar2 + uVar17 + 0x6ed9eba1 +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar18 = local_48 ^ local_40 ^ uVar22 ^ uVar3;
  uVar2 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar30 = uVar30 >> 0x1f | uVar30 << 1;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar31 = (uVar16 ^ uVar1 ^ uVar14) + uVar20 + uVar3 + 0x6ed9eba1 +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar14 = local_44 ^ local_3c ^ uVar11 ^ uVar27;
  uVar20 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar25 = local_40 ^ local_38 ^ uVar9 ^ uVar30;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar21 = (uVar1 ^ uVar2 ^ uVar32) + uVar16 + uVar27 + 0x6ed9eba1 +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar16 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar32 = local_3c ^ local_34 ^ uVar8 ^ uVar18;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar32 = uVar32 >> 0x1f | uVar32 << 1;
  uVar31 = uVar1 + uVar30 + 0x6ed9eba1 + (uVar2 ^ uVar20 ^ uVar31) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar1 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar23 = local_38 ^ local_30 ^ uVar17 ^ uVar14;
  uVar15 = uVar2 + uVar18 + 0x6ed9eba1 + (uVar20 ^ uVar16 ^ uVar21) +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar2 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar21 = uVar23 >> 0x1f | uVar23 << 1;
  uVar28 = local_34 ^ local_2c ^ uVar3 ^ uVar25;
  uVar23 = (uVar16 ^ uVar1 ^ uVar31) + uVar20 + uVar14 + 0x6ed9eba1 +
           (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar20 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar24 = local_30 ^ uVar22 ^ uVar27 ^ uVar32;
  uVar31 = uVar28 >> 0x1f | uVar28 << 1;
  uVar26 = (uVar1 ^ uVar2 ^ uVar15) + uVar16 + uVar25 + 0x6ed9eba1 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar16 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar29 = local_2c ^ uVar11 ^ uVar30 ^ uVar21;
  uVar15 = uVar24 >> 0x1f | uVar24 << 1;
  uVar28 = uVar1 + uVar32 + 0x6ed9eba1 + (uVar2 ^ uVar20 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar1 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar23 = uVar29 >> 0x1f | uVar29 << 1;
  uVar24 = uVar2 + uVar21 + 0x6ed9eba1 + (uVar20 ^ uVar16 ^ uVar26) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar2 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar22 = uVar22 ^ uVar9 ^ uVar18 ^ uVar31;
  uVar26 = uVar11 ^ uVar8 ^ uVar14 ^ uVar15;
  uVar11 = uVar22 >> 0x1f | uVar22 << 1;
  uVar20 = uVar20 + uVar31 + 0x6ed9eba1 + (uVar16 ^ uVar1 ^ uVar28) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar28 = uVar9 ^ uVar17 ^ uVar25 ^ uVar23;
  uVar24 = uVar16 + uVar15 + 0x6ed9eba1 + (uVar1 ^ uVar2 ^ uVar24) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar16 = uVar26 >> 0x1f | uVar26 << 1;
  uVar9 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar29 = uVar8 ^ uVar3 ^ uVar32 ^ uVar11;
  uVar8 = uVar28 >> 0x1f | uVar28 << 1;
  uVar28 = uVar1 + uVar23 + 0x6ed9eba1 + (uVar2 ^ uVar22 ^ uVar20) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar26 = uVar17 ^ uVar27 ^ uVar21 ^ uVar16;
  uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar24 = uVar2 + uVar11 + 0x6ed9eba1 + (uVar22 ^ uVar9 ^ uVar24) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar2 = uVar29 >> 0x1f | uVar29 << 1;
  uVar20 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar28 = uVar22 + uVar16 + 0x6ed9eba1 + (uVar9 ^ uVar1 ^ uVar28) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar3 ^ uVar30 ^ uVar31 ^ uVar8;
  uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar27 = uVar27 ^ uVar18 ^ uVar15 ^ uVar2;
  uVar24 = uVar9 + uVar8 + 0x6ed9eba1 + (uVar1 ^ uVar20 ^ uVar24) + (uVar28 >> 0x1b | uVar28 * 0x20)
  ;
  uVar9 = uVar26 >> 0x1f | uVar26 << 1;
  uVar3 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar28 = uVar1 + uVar2 + 0x6ed9eba1 + (uVar20 ^ uVar22 ^ uVar28) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar30 = uVar30 ^ uVar14 ^ uVar23 ^ uVar9;
  uVar30 = uVar30 >> 0x1f | uVar30 << 1;
  uVar26 = uVar20 + uVar9 + 0x6ed9eba1 + (uVar22 ^ uVar3 ^ uVar24) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar20 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar24 = uVar22 + uVar17 + 0x6ed9eba1 + (uVar3 ^ uVar1 ^ uVar28) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar18 = uVar18 ^ uVar25 ^ uVar11 ^ uVar17;
  uVar22 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar14 = uVar14 ^ uVar32 ^ uVar16 ^ uVar27;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar28 = (uVar1 ^ uVar20 ^ uVar26) + uVar3 + uVar27 + 0x6ed9eba1 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar3 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar24 = uVar1 + uVar30 + 0x6ed9eba1 + (uVar20 ^ uVar22 ^ uVar24) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar25 = uVar25 ^ uVar21 ^ uVar8 ^ uVar30;
  uVar1 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar28 = uVar20 + uVar18 + 0x8f1bbcdc + (uVar24 >> 0x1b | uVar24 * 0x20) +
           ((uVar28 | uVar3) & uVar22 | uVar28 & uVar3);
  uVar32 = uVar32 ^ uVar31 ^ uVar2 ^ uVar18;
  uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar32 = uVar32 >> 0x1f | uVar32 << 1;
  uVar24 = ((uVar24 | uVar1) & uVar3 | uVar24 & uVar1) + uVar22 + uVar14 + 0x8f1bbcdc +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar21 = uVar21 ^ uVar15 ^ uVar9 ^ uVar14;
  uVar22 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar28 = uVar3 + uVar25 + 0x8f1bbcdc + (uVar24 >> 0x1b | uVar24 * 0x20) +
           ((uVar28 | uVar20) & uVar1 | uVar28 & uVar20);
  uVar31 = uVar31 ^ uVar23 ^ uVar17 ^ uVar25;
  uVar3 = uVar21 >> 0x1f | uVar21 << 1;
  uVar21 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar24 = ((uVar24 | uVar22) & uVar20 | uVar24 & uVar22) + uVar1 + uVar32 + 0x8f1bbcdc +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar1 = uVar31 >> 0x1f | uVar31 << 1;
  uVar15 = uVar15 ^ uVar11 ^ uVar27 ^ uVar32;
  uVar31 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar28 = uVar20 + uVar3 + 0x8f1bbcdc + (uVar24 >> 0x1b | uVar24 * 0x20) +
           (uVar28 & uVar21 | (uVar28 | uVar21) & uVar22);
  uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar23 = uVar23 ^ uVar16 ^ uVar30 ^ uVar3;
  uVar24 = ((uVar24 | uVar31) & uVar21 | uVar24 & uVar31) + uVar22 + uVar1 + 0x8f1bbcdc +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar22 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar23 = uVar23 >> 0x1f | uVar23 << 1;
  uVar11 = uVar11 ^ uVar8 ^ uVar18 ^ uVar1;
  uVar28 = uVar21 + uVar15 + 0x8f1bbcdc + (uVar24 >> 0x1b | uVar24 * 0x20) +
           (uVar28 & uVar20 | (uVar28 | uVar20) & uVar31);
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar26 = uVar16 ^ uVar2 ^ uVar14 ^ uVar15;
  uVar16 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar21 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar24 = ((uVar24 | uVar22) & uVar20 | uVar24 & uVar22) + uVar31 + uVar23 + 0x8f1bbcdc +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar31 = uVar26 >> 0x1f | uVar26 << 1;
  uVar8 = uVar8 ^ uVar9 ^ uVar25 ^ uVar23;
  uVar26 = ((uVar28 | uVar16) & uVar22 | uVar28 & uVar16) +
           uVar20 + uVar11 + 0x8f1bbcdc + (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar20 = uVar2 ^ uVar17 ^ uVar32 ^ uVar11;
  uVar2 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar28 = ((uVar24 | uVar21) & uVar16 | uVar24 & uVar21) + uVar22 + uVar31 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar22 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar9 = uVar9 ^ uVar27 ^ uVar3 ^ uVar31;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar24 = ((uVar26 | uVar8) & uVar21 | uVar26 & uVar8) +
           uVar2 + 0x8f1bbcdc + uVar16 + (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar16 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar26 = uVar17 ^ uVar30 ^ uVar1 ^ uVar2;
  uVar28 = ((uVar28 | uVar22) & uVar8 | uVar28 & uVar22) + uVar21 + uVar20 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar21 = uVar26 >> 0x1f | uVar26 << 1;
  uVar27 = uVar27 ^ uVar18 ^ uVar15 ^ uVar20;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar24 = ((uVar24 | uVar16) & uVar22 | uVar24 & uVar16) +
           uVar9 + 0x8f1bbcdc + uVar8 + (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar8 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar30 = uVar30 ^ uVar14 ^ uVar23 ^ uVar9;
  uVar28 = (uVar28 & uVar17 | (uVar28 | uVar17) & uVar16) + uVar22 + uVar21 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar22 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar18 = uVar18 ^ uVar25 ^ uVar11 ^ uVar21;
  uVar26 = ((uVar24 | uVar8) & uVar17 | uVar24 & uVar8) +
           uVar27 + 0x8f1bbcdc + uVar16 + (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar16 = uVar18 >> 0x1f | uVar18 << 1;
  uVar18 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar14 = uVar14 ^ uVar32 ^ uVar31 ^ uVar27;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar24 = (uVar28 & uVar30 | (uVar28 | uVar30) & uVar8) + uVar17 + uVar22 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar25 = uVar25 ^ uVar3 ^ uVar2 ^ uVar22;
  uVar28 = ((uVar26 | uVar18) & uVar30 | uVar26 & uVar18) +
           uVar16 + 0x8f1bbcdc + uVar8 + (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar8 = uVar25 >> 0x1f | uVar25 << 1;
  uVar26 = uVar30 + uVar14 + 0x8f1bbcdc + ((uVar24 | uVar17) & uVar18 | uVar24 & uVar17) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar30 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar25 = uVar32 ^ uVar1 ^ uVar20 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar32 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar3 = uVar3 ^ uVar15 ^ uVar9 ^ uVar14;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar24 = ((uVar28 | uVar30) & uVar17 | uVar28 & uVar30) +
           uVar8 + 0x8f1bbcdc + uVar18 + (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar18 = uVar1 ^ uVar23 ^ uVar21 ^ uVar8;
  uVar1 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar15 = uVar11 ^ uVar15 ^ uVar27 ^ uVar25;
  uVar28 = ((uVar26 | uVar32) & uVar30 | uVar26 & uVar32) + uVar17 + uVar25 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar26 = (uVar32 ^ uVar1 ^ uVar24) + uVar3 + 0xca62c1d6 + uVar30 +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar23 = uVar23 ^ uVar31 ^ uVar22 ^ uVar3;
  uVar30 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar28 = (uVar1 ^ uVar17 ^ uVar28) + uVar18 + 0xca62c1d6 + uVar32 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar32 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar23 = uVar23 >> 0x1f | uVar23 << 1;
  uVar24 = uVar11 ^ uVar2 ^ uVar16 ^ uVar18;
  uVar11 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar31 = uVar31 ^ uVar20 ^ uVar14 ^ uVar15;
  uVar26 = (uVar17 ^ uVar30 ^ uVar26) + uVar15 + 0xca62c1d6 + uVar1 +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar1 = uVar31 >> 0x1f | uVar31 << 1;
  uVar33 = uVar2 ^ uVar9 ^ uVar8 ^ uVar23;
  uVar31 = (uVar30 ^ uVar11 ^ uVar28) + uVar17 + uVar23 + 0xca62c1d6 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar2 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar29 = uVar20 ^ uVar21 ^ uVar25 ^ uVar24;
  uVar26 = (uVar11 ^ uVar32 ^ uVar26) + uVar30 + uVar24 + 0xca62c1d6 +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar20 = uVar33 >> 0x1f | uVar33 << 1;
  uVar17 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar28 = uVar9 ^ uVar27 ^ uVar3 ^ uVar1;
  uVar9 = uVar29 >> 0x1f | uVar29 << 1;
  uVar30 = uVar22 ^ uVar21 ^ uVar18 ^ uVar20;
  uVar31 = uVar1 + 0xca62c1d6 + uVar11 + (uVar32 ^ uVar2 ^ uVar31) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar11 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar30 = uVar30 >> 0x1f | uVar30 << 1;
  uVar21 = uVar27 ^ uVar16 ^ uVar15 ^ uVar9;
  uVar27 = uVar28 >> 0x1f | uVar28 << 1;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar28 = (uVar2 ^ uVar17 ^ uVar26) + uVar20 + 0xca62c1d6 + uVar32 +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar32 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar22 = uVar22 ^ uVar14 ^ uVar23 ^ uVar27;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar16 = uVar16 ^ uVar8 ^ uVar24 ^ uVar30;
  uVar26 = (uVar17 ^ uVar11 ^ uVar31) + uVar2 + uVar9 + 0xca62c1d6 +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar2 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar31 = (uVar11 ^ uVar32 ^ uVar28) + uVar17 + uVar27 + 0xca62c1d6 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar28 = (uVar32 ^ uVar2 ^ uVar26) + uVar30 + 0xca62c1d6 + uVar11 +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar11 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar26 = uVar14 ^ uVar25 ^ uVar1 ^ uVar21;
  uVar31 = (uVar2 ^ uVar17 ^ uVar31) + uVar32 + uVar21 + 0xca62c1d6 +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar14 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar32 = uVar26 >> 0x1f | uVar26 << 1;
  uVar28 = (uVar17 ^ uVar11 ^ uVar28) + uVar2 + uVar22 + 0xca62c1d6 +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar2 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar8 = uVar8 ^ uVar3 ^ uVar20 ^ uVar22;
  uVar9 = uVar25 ^ uVar18 ^ uVar9 ^ uVar16;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar20 = uVar17 + uVar16 + 0xca62c1d6 + (uVar11 ^ uVar14 ^ uVar31) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar16 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar25 = uVar11 + uVar32 + 0xca62c1d6 + (uVar14 ^ uVar2 ^ uVar28) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar11 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar14 = uVar14 + uVar8 + 0xca62c1d6 + (uVar2 ^ uVar16 ^ uVar20) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar20 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar32 = uVar3 ^ uVar15 ^ uVar27 ^ uVar32;
  uVar8 = uVar18 ^ uVar23 ^ uVar30 ^ uVar8;
  uVar17 = uVar32 >> 0x1f | uVar32 << 1;
  uVar3 = uVar2 + uVar11 + 0xca62c1d6 + (uVar16 ^ uVar9 ^ uVar25) + (uVar14 >> 0x1b | uVar14 * 0x20)
  ;
  uVar2 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar11 = uVar24 ^ uVar15 ^ uVar21 ^ uVar11;
  uVar27 = uVar16 + uVar17 + 0xca62c1d6 + (uVar9 ^ uVar20 ^ uVar14) + (uVar3 >> 0x1b | uVar3 * 0x20)
  ;
  uVar16 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar17 = uVar1 ^ uVar23 ^ uVar22 ^ uVar17;
  uVar22 = uVar9 + (uVar8 >> 0x1f | uVar8 << 1) + 0xca62c1d6 + (uVar20 ^ uVar2 ^ uVar3) +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar8 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar11 = (uVar11 >> 0x1f | uVar11 << 1) + 0xca62c1d6 + uVar20 + (uVar2 ^ uVar16 ^ uVar27) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  param_1[2] = uVar6 + (uVar22 >> 2 | uVar22 * 0x40000000);
  param_1[4] = uVar16 + uVar10;
  *param_1 = uVar2 + uVar4 + 0xca62c1d6 + (uVar17 >> 0x1f | uVar17 << 1) + (uVar16 ^ uVar8 ^ uVar22)
             + (uVar11 >> 0x1b | uVar11 * 0x20);
  param_1[1] = uVar5 + uVar11;
  param_1[3] = uVar8 + uVar7;
  return;
}
