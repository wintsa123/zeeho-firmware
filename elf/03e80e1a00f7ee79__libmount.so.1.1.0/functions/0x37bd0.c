// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1。
// 名称：FUN_00037bd0
// 地址：0x37bd0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00037bd0(uint *param_1,uint *param_2)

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
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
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

  puVar13 = param_2;
  puVar21 = local_68;
  do {
    puVar14 = puVar13 + 4;
    uVar3 = puVar13[1];
    uVar10 = puVar13[2];
    uVar12 = puVar13[3];
    *puVar21 = *puVar13;
    puVar21[1] = uVar3;
    puVar21[2] = uVar10;
    puVar21[3] = uVar12;
    puVar13 = puVar14;
    puVar21 = puVar21 + 4;
  } while (puVar14 != param_2 + 0x10);
  uVar11 = param_1[3];
  uVar18 = param_1[2];
  uVar24 = *param_1;
  uVar15 = param_1[1];
  uVar3 = uVar15 >> 2 | uVar15 << 0x1e;
  uVar29 = local_68[0] << 0x18 | (local_68[0] >> 8 & 0xff) << 0x10 |
           (local_68[0] >> 0x10 & 0xff) << 8 | local_68[0] >> 0x18;
  uVar22 = uVar29 + ((uVar18 ^ uVar11) & uVar15 ^ uVar11) +
                    param_1[4] + 0x5a827999 + (uVar24 >> 0x1b | uVar24 << 5);
  uVar16 = local_68[1] << 0x18 | (local_68[1] >> 8 & 0xff) << 0x10 |
           (local_68[1] >> 0x10 & 0xff) << 8 | local_68[1] >> 0x18;
  uVar10 = uVar24 >> 2 | uVar24 << 0x1e;
  uVar4 = ((uVar18 ^ uVar3) & uVar24 ^ uVar18) + uVar11 + 0x5a827999 + uVar16 +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar12 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar17 = local_68[2] << 0x18 | (local_68[2] >> 8 & 0xff) << 0x10 |
           (local_68[2] >> 0x10 & 0xff) << 8 | local_68[2] >> 0x18;
  uVar19 = local_68[3] << 0x18 | (local_68[3] >> 8 & 0xff) << 0x10 |
           (local_68[3] >> 0x10 & 0xff) << 8 | local_68[3] >> 0x18;
  uVar28 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar22 = ((uVar3 ^ uVar10) & uVar22 ^ uVar3) + uVar18 + 0x5a827999 + uVar17 +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar5 = local_68[5] << 0x18 | (local_68[5] >> 8 & 0xff) << 0x10 |
          (local_68[5] >> 0x10 & 0xff) << 8 | local_68[5] >> 0x18;
  uVar20 = local_68[4] << 0x18 | (local_68[4] >> 8 & 0xff) << 0x10 |
           (local_68[4] >> 0x10 & 0xff) << 8 | local_68[4] >> 0x18;
  uVar26 = ((uVar10 ^ uVar12) & uVar4 ^ uVar10) + uVar3 + 0x5a827999 + uVar19 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar3 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar6 = local_68[6] << 0x18 | (local_68[6] >> 8 & 0xff) << 0x10 |
          (local_68[6] >> 0x10 & 0xff) << 8 | local_68[6] >> 0x18;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = uVar10 + 0x5a827999 + uVar20 + ((uVar12 ^ uVar28) & uVar22 ^ uVar12) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar32 = ((uVar28 ^ uVar3) & uVar26 ^ uVar28) + uVar12 + uVar5 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar7 = local_4c << 0x18 | (local_4c >> 8 & 0xff) << 0x10 | (local_4c >> 0x10 & 0xff) << 8 |
          local_4c >> 0x18;
  uVar26 = ((uVar3 ^ uVar4) & uVar22 ^ uVar3) + uVar28 + uVar6 + 0x5a827999 +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar12 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar23 = local_48 << 0x18 | (local_48 >> 8 & 0xff) << 0x10 | (local_48 >> 0x10 & 0xff) << 8 |
           local_48 >> 0x18;
  uVar22 = ((uVar4 ^ uVar10) & uVar32 ^ uVar4) + uVar3 + uVar7 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar32 = local_44 << 0x18 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8 |
           local_44 >> 0x18;
  uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar26 = ((uVar10 ^ uVar12) & uVar26 ^ uVar10) + uVar23 + 0x5a827999 + uVar4 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = local_40 << 0x18 | (local_40 >> 8 & 0xff) << 0x10 | (local_40 >> 0x10 & 0xff) << 8 |
          local_40 >> 0x18;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = ((uVar12 ^ uVar3) & uVar22 ^ uVar12) + uVar10 + uVar32 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar8 = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8 |
          local_3c >> 0x18;
  uVar30 = uVar1 + 0x5a827999 + uVar12 + ((uVar3 ^ uVar28) & uVar26 ^ uVar3) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar9 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
          local_38 >> 0x18;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar2 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
          local_34 >> 0x18;
  uVar12 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar25 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
           local_30 >> 0x18;
  uVar26 = ((uVar28 ^ uVar4) & uVar22 ^ uVar28) + uVar3 + uVar8 + 0x5a827999 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar22 = ((uVar4 ^ uVar10) & uVar30 ^ uVar4) + uVar28 + uVar9 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar27 = uVar29 ^ uVar17 ^ uVar23 ^ uVar2;
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar29 = local_2c << 0x18 | (local_2c >> 8 & 0xff) << 0x10 | (local_2c >> 0x10 & 0xff) << 8 |
           local_2c >> 0x18;
  uVar26 = ((uVar10 ^ uVar12) & uVar26 ^ uVar10) + uVar2 + 0x5a827999 + uVar4 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar30 = ((uVar12 ^ uVar3) & uVar22 ^ uVar12) + uVar10 + uVar25 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar27 >> 0x1f | uVar27 << 1;
  uVar22 = uVar16 ^ uVar19 ^ uVar32 ^ uVar25;
  uVar26 = (uVar3 ^ (uVar3 ^ uVar28) & uVar26) + uVar12 + uVar29 + 0x5a827999 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar12 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar27 = ((uVar28 ^ uVar4) & uVar30 ^ uVar28) + uVar3 + uVar10 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar16 = uVar17 ^ uVar20 ^ uVar1 ^ uVar29;
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar17 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar19 = uVar19 ^ uVar5 ^ uVar8 ^ uVar10;
  uVar30 = ((uVar4 ^ uVar12) & uVar26 ^ uVar4) + uVar28 + uVar22 + 0x5a827999 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar26 = uVar20 ^ uVar6 ^ uVar9 ^ uVar22;
  uVar28 = uVar19 >> 0x1f | uVar19 << 1;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar5 = uVar7 ^ uVar5 ^ uVar2 ^ uVar16;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar19 = uVar16 + 0x5a827999 + uVar4 + ((uVar12 ^ uVar3) & uVar27 ^ uVar12) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar6 = uVar6 ^ uVar23 ^ uVar25 ^ uVar28;
  uVar7 = uVar7 ^ uVar32 ^ uVar29 ^ uVar26;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar20 = ((uVar3 ^ uVar17) & uVar30 ^ uVar3) + uVar28 + 0x5a827999 + uVar12 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar12 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar3 + uVar26 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar19) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar27 = uVar5 + 0x6ed9eba1 + uVar17 + (uVar4 ^ uVar12 ^ uVar20) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar30 = uVar23 ^ uVar1 ^ uVar10 ^ uVar5;
  uVar17 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar20 = uVar4 + uVar6 + 0x6ed9eba1 + (uVar12 ^ uVar3 ^ uVar19) + (uVar27 >> 0x1b | uVar27 * 0x20)
  ;
  uVar4 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar19 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar12 + uVar7 + 0x6ed9eba1 + (uVar3 ^ uVar17 ^ uVar27) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar32 = uVar32 ^ uVar8 ^ uVar22 ^ uVar6;
  uVar12 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar32 = uVar32 >> 0x1f | uVar32 << 1;
  uVar1 = uVar1 ^ uVar9 ^ uVar16 ^ uVar7;
  uVar8 = uVar8 ^ uVar2 ^ uVar28 ^ uVar19;
  uVar20 = uVar3 + uVar19 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar20) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar3 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar9 ^ uVar25 ^ uVar26 ^ uVar32;
  uVar8 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar31 = (uVar4 ^ uVar12 ^ uVar30) + uVar17 + uVar32 + 0x6ed9eba1 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar30 = uVar2 ^ uVar29 ^ uVar5 ^ uVar3;
  uVar17 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar2 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar30 >> 0x1f | uVar30 << 1;
  uVar23 = uVar25 ^ uVar10 ^ uVar6 ^ uVar1;
  uVar27 = (uVar12 ^ uVar8 ^ uVar20) + uVar4 + uVar3 + 0x6ed9eba1 + (uVar31 >> 0x1b | uVar31 * 0x20)
  ;
  uVar4 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar30 = uVar12 + uVar1 + 0x6ed9eba1 + (uVar8 ^ uVar17 ^ uVar31) +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar12 = uVar23 >> 0x1f | uVar23 << 1;
  uVar20 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar25 = uVar10 ^ uVar16 ^ uVar19 ^ uVar9;
  uVar29 = uVar29 ^ uVar22 ^ uVar7 ^ uVar2;
  uVar23 = uVar8 + uVar2 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar27) + (uVar30 >> 0x1b | uVar30 * 0x20)
  ;
  uVar10 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar8 = uVar29 >> 0x1f | uVar29 << 1;
  uVar29 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = uVar17 + uVar9 + 0x6ed9eba1 + (uVar4 ^ uVar20 ^ uVar30) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar17 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar22 ^ uVar28 ^ uVar32 ^ uVar12;
  uVar31 = uVar4 + uVar12 + 0x6ed9eba1 + (uVar20 ^ uVar10 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar23 = uVar16 ^ uVar26 ^ uVar3 ^ uVar8;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar25 = uVar20 + uVar8 + 0x6ed9eba1 + (uVar10 ^ uVar17 ^ uVar30) +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar16 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar20 = uVar23 >> 0x1f | uVar23 << 1;
  uVar27 = uVar28 ^ uVar5 ^ uVar1 ^ uVar29;
  uVar30 = uVar10 + uVar29 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar31) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar26 = uVar26 ^ uVar6 ^ uVar2 ^ uVar22;
  uVar23 = uVar17 + uVar22 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar25) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar28 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar17 = uVar27 >> 0x1f | uVar27 << 1;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar5 = uVar5 ^ uVar7 ^ uVar9 ^ uVar20;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar30 = uVar4 + uVar20 + 0x6ed9eba1 + (uVar16 ^ uVar10 ^ uVar30) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar6 = uVar6 ^ uVar19 ^ uVar12 ^ uVar17;
  uVar25 = uVar16 + uVar17 + 0x6ed9eba1 + (uVar10 ^ uVar28 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar16 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar7 = uVar7 ^ uVar32 ^ uVar8 ^ uVar26;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar23 = uVar10 + uVar26 + 0x6ed9eba1 + (uVar28 ^ uVar4 ^ uVar30) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar19 = uVar19 ^ uVar3 ^ uVar29 ^ uVar5;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar30 = uVar28 + uVar5 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar25) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar25 = uVar32 ^ uVar1 ^ uVar22 ^ uVar6;
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar32 = uVar4 + uVar6 + 0x6ed9eba1 + (uVar16 ^ uVar10 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar23 = uVar3 ^ uVar2 ^ uVar20 ^ uVar7;
  uVar3 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar4 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = uVar16 + uVar7 + 0x6ed9eba1 + (uVar10 ^ uVar28 ^ uVar30) +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar16 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar1 = uVar1 ^ uVar9 ^ uVar17 ^ uVar19;
  uVar25 = uVar10 + uVar19 + 0x8f1bbcdc + ((uVar32 | uVar3) & uVar28 | uVar32 & uVar3) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar10 = uVar23 >> 0x1f | uVar23 << 1;
  uVar32 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar2 = uVar2 ^ uVar12 ^ uVar26 ^ uVar4;
  uVar30 = ((uVar30 | uVar16) & uVar3 | uVar30 & uVar16) + uVar28 + uVar4 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar28 = uVar2 >> 0x1f | uVar2 << 1;
  uVar9 = uVar9 ^ uVar8 ^ uVar5 ^ uVar10;
  uVar2 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar3 + uVar10 + 0x8f1bbcdc + ((uVar25 | uVar32) & uVar16 | uVar25 & uVar32) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar3 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar27 = uVar12 ^ uVar29 ^ uVar6 ^ uVar1;
  uVar23 = uVar16 + uVar1 + 0x8f1bbcdc + ((uVar30 | uVar2) & uVar32 | uVar30 & uVar2) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar16 = uVar27 >> 0x1f | uVar27 << 1;
  uVar30 = uVar32 + uVar28 + 0x8f1bbcdc + ((uVar25 | uVar9) & uVar2 | uVar25 & uVar9) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar32 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar25 = uVar8 ^ uVar22 ^ uVar7 ^ uVar28;
  uVar27 = uVar2 + uVar3 + 0x8f1bbcdc + ((uVar23 | uVar12) & uVar9 | uVar23 & uVar12) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar8 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar2 = uVar25 >> 0x1f | uVar25 << 1;
  uVar29 = uVar29 ^ uVar20 ^ uVar19 ^ uVar3;
  uVar29 = uVar29 >> 0x1f | uVar29 << 1;
  uVar23 = uVar22 ^ uVar17 ^ uVar4 ^ uVar16;
  uVar22 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar25 = ((uVar30 | uVar32) & uVar12 | uVar30 & uVar32) + uVar9 + uVar16 + 0x8f1bbcdc +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar9 = uVar23 >> 0x1f | uVar23 << 1;
  uVar30 = ((uVar27 | uVar8) & uVar32 | uVar27 & uVar8) + uVar2 + 0x8f1bbcdc + uVar12 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = uVar20 ^ uVar26 ^ uVar10 ^ uVar2;
  uVar23 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar32 + uVar29 + 0x8f1bbcdc +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar32 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar17 = uVar17 ^ uVar5 ^ uVar1 ^ uVar29;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar26 = uVar26 ^ uVar6 ^ uVar28 ^ uVar9;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar30 = ((uVar30 | uVar12) & uVar22 | uVar30 & uVar12) + uVar8 + uVar9 + 0x8f1bbcdc +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar5 = uVar5 ^ uVar7 ^ uVar3 ^ uVar20;
  uVar25 = ((uVar23 | uVar32) & uVar12 | uVar23 & uVar32) + uVar20 + 0x8f1bbcdc + uVar22 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar22 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar6 = uVar6 ^ uVar19 ^ uVar16 ^ uVar17;
  uVar23 = ((uVar30 | uVar8) & uVar32 | uVar30 & uVar8) + uVar12 + uVar17 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar30 = uVar7 ^ uVar4 ^ uVar2 ^ uVar26;
  uVar25 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar32 + uVar26 + 0x8f1bbcdc +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar32 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) + uVar5 + 0x8f1bbcdc + uVar8 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar8 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar23 = uVar19 ^ uVar10 ^ uVar29 ^ uVar5;
  uVar19 = uVar4 ^ uVar1 ^ uVar9 ^ uVar6;
  uVar25 = ((uVar25 | uVar7) & uVar12 | uVar25 & uVar7) + uVar22 + uVar6 + 0x8f1bbcdc +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar23 >> 0x1f | uVar23 << 1;
  uVar22 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar23 = ((uVar30 | uVar8) & uVar7 | uVar30 & uVar8) + uVar12 + uVar32 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar30 = uVar10 ^ uVar28 ^ uVar20 ^ uVar32;
  uVar25 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar4 + 0x8f1bbcdc + uVar7 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar7 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar1 ^ uVar3 ^ uVar17 ^ uVar4;
  uVar1 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar30 = uVar30 >> 0x1f | uVar30 << 1;
  uVar8 = ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) + uVar19 + 0x8f1bbcdc + uVar8 +
          (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar23 = ((uVar25 | uVar10) & uVar12 | uVar25 & uVar10) + uVar22 + uVar7 + 0x8f1bbcdc +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar28 = uVar28 ^ uVar16 ^ uVar26 ^ uVar19;
  uVar28 = uVar28 >> 0x1f | uVar28 << 1;
  uVar22 = uVar3 ^ uVar2 ^ uVar5 ^ uVar7;
  uVar3 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar16 = uVar29 ^ uVar16 ^ uVar6 ^ uVar30;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar25 = ((uVar8 | uVar1) & uVar10 | uVar8 & uVar1) + uVar30 + 0x8f1bbcdc + uVar12 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar12 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar2 ^ uVar9 ^ uVar32 ^ uVar28;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar27 = (uVar1 ^ uVar3 ^ uVar23) + uVar10 + uVar28 + 0xca62c1d6 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar2 = uVar29 ^ uVar20 ^ uVar4 ^ uVar22;
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar23 = (uVar3 ^ uVar12 ^ uVar25) + uVar1 + uVar22 + 0xca62c1d6 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar1 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar29 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar25 = (uVar12 ^ uVar10 ^ uVar27) + uVar3 + uVar16 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar9 ^ uVar17 ^ uVar19 ^ uVar16;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar23 = (uVar10 ^ uVar1 ^ uVar23) + uVar12 + uVar8 + 0xca62c1d6 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar9 = uVar20 ^ uVar26 ^ uVar7 ^ uVar8;
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = (uVar1 ^ uVar29 ^ uVar25) + uVar10 + uVar2 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = uVar26 ^ uVar6 ^ uVar28 ^ uVar3;
  uVar17 = uVar17 ^ uVar5 ^ uVar30 ^ uVar2;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar23 = uVar3 + 0xca62c1d6 + uVar1 + (uVar29 ^ uVar12 ^ uVar23) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar1 = uVar32 ^ uVar5 ^ uVar22 ^ uVar10;
  uVar5 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar6 ^ uVar4 ^ uVar16 ^ uVar17;
  uVar29 = (uVar12 ^ uVar9 ^ uVar20) + uVar10 + 0xca62c1d6 + uVar29 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar20 = uVar32 ^ uVar19 ^ uVar8 ^ uVar26;
  uVar32 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar23 = (uVar9 ^ uVar5 ^ uVar23) + uVar12 + uVar17 + 0xca62c1d6 +
           (uVar29 >> 0x1b | uVar29 * 0x20);
  uVar12 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar25 = uVar4 ^ uVar7 ^ uVar2 ^ uVar1;
  uVar9 = (uVar5 ^ uVar32 ^ uVar29) + uVar9 + uVar26 + 0xca62c1d6 + (uVar23 >> 0x1b | uVar23 * 0x20)
  ;
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar29 = (uVar32 ^ uVar12 ^ uVar23) + uVar1 + 0xca62c1d6 + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar23 = uVar19 ^ uVar30 ^ uVar3 ^ uVar6;
  uVar9 = (uVar12 ^ uVar4 ^ uVar9) + uVar32 + uVar6 + 0xca62c1d6 + (uVar29 >> 0x1b | uVar29 * 0x20);
  uVar19 = uVar25 >> 0x1f | uVar25 << 1;
  uVar32 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar29 = (uVar4 ^ uVar5 ^ uVar29) + uVar12 + uVar20 + 0xca62c1d6 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = uVar7 ^ uVar28 ^ uVar10 ^ uVar20;
  uVar17 = uVar30 ^ uVar22 ^ uVar17 ^ uVar19;
  uVar10 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar12 = uVar23 >> 0x1f | uVar23 << 1;
  uVar30 = uVar28 ^ uVar16 ^ uVar26 ^ uVar12;
  uVar26 = uVar4 + uVar19 + 0xca62c1d6 + (uVar5 ^ uVar32 ^ uVar9) + (uVar29 >> 0x1b | uVar29 * 0x20)
  ;
  uVar28 = uVar7 >> 0x1f | uVar7 << 1;
  uVar4 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar19 = uVar5 + uVar12 + 0xca62c1d6 + (uVar32 ^ uVar10 ^ uVar29) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar12 = uVar17 >> 0x1f | uVar17 << 1;
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar7 = uVar32 + uVar28 + 0xca62c1d6 + (uVar10 ^ uVar4 ^ uVar26) +
          (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar26 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar5 = uVar30 >> 0x1f | uVar30 << 1;
  uVar28 = uVar22 ^ uVar8 ^ uVar1 ^ uVar28;
  uVar16 = uVar2 ^ uVar16 ^ uVar6 ^ uVar12;
  uVar22 = uVar10 + uVar12 + 0xca62c1d6 + (uVar4 ^ uVar17 ^ uVar19) + (uVar7 >> 0x1b | uVar7 * 0x20)
  ;
  uVar10 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = uVar4 + uVar5 + 0xca62c1d6 + (uVar17 ^ uVar26 ^ uVar7) + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar12 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar5 = uVar8 ^ uVar3 ^ uVar20 ^ uVar5;
  uVar28 = uVar17 + (uVar28 >> 0x1f | uVar28 << 1) + 0xca62c1d6 + (uVar26 ^ uVar10 ^ uVar22) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar16 >> 0x1f | uVar16 << 1) + 0xca62c1d6 + uVar26 + (uVar10 ^ uVar12 ^ uVar4) +
          (uVar28 >> 0x1b | uVar28 * 0x20);
  param_1[4] = uVar12 + param_1[4];
  param_1[2] = uVar18 + (uVar28 >> 2 | uVar28 * 0x40000000);
  param_1[3] = uVar3 + uVar11;
  *param_1 = uVar10 + uVar24 + 0xca62c1d6 + (uVar5 >> 0x1f | uVar5 << 1) + (uVar12 ^ uVar3 ^ uVar28)
             + (uVar4 >> 0x1b | uVar4 * 0x20);
  param_1[1] = uVar15 + uVar4;
  return;
}
