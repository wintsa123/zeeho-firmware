// 功能：实现 mbedtls_internal_sha512_process：解析输入并执行相应处理流程；调用 CARRY4，操作全局量 DAT_000408f8，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_internal_sha512_process
// 地址：0x31634
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_internal_sha512_process(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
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
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined8 local_430;
  uint local_2a8 [28];
  uint local_238 [133];

  pbVar6 = param_2;
  puVar5 = local_2a8;
  do {
    bVar1 = *pbVar6;
    pbVar7 = pbVar6 + 8;
    bVar2 = pbVar6[1];
    bVar3 = pbVar6[2];
    bVar4 = pbVar6[3];
    *puVar5 = (uint)pbVar6[7] | (uint)pbVar6[4] << 0x18 | (uint)pbVar6[5] << 0x10 |
              (uint)pbVar6[6] << 8;
    puVar5[1] = (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
    pbVar6 = pbVar7;
    puVar5 = puVar5 + 2;
  } while (param_2 + 0x80 != pbVar7);
  iVar9 = 0x10;
  puVar5 = local_2a8;
  do {
    uVar18 = puVar5[0x1c];
    uVar22 = puVar5[0x1d];
    uVar12 = puVar5[2];
    uVar16 = puVar5[3];
    uVar19 = (uVar18 >> 6 | uVar22 << 0x1a) ^
             (uVar18 >> 0x13 | uVar22 << 0xd) ^ (uVar18 << 3 | uVar22 >> 0x1d);
    uVar27 = (uint)*(undefined8 *)puVar5;
    uVar8 = uVar27 + puVar5[0x12];
    uVar26 = uVar8 + uVar19;
    uVar13 = (uVar12 >> 7 | uVar16 << 0x19) ^
             (uVar12 >> 1 | uVar16 << 0x1f) ^ (uVar12 >> 8 | uVar16 << 0x18);
    iVar9 = iVar9 + 1;
    puVar5[0x20] = uVar13 + uVar26;
    puVar5[0x21] = (uVar16 >> 7 ^ (uVar16 >> 1 | uVar12 << 0x1f) ^ (uVar16 >> 8 | uVar12 << 0x18)) +
                   (int)((ulonglong)*(undefined8 *)puVar5 >> 0x20) +
                   puVar5[0x13] + (uint)CARRY4(uVar27,puVar5[0x12]) +
                   (uVar22 >> 6 ^ (uVar22 >> 0x13 | uVar18 << 0xd) ^ (uVar22 << 3 | uVar18 >> 0x1d))
                   + (uint)CARRY4(uVar8,uVar19) + (uint)CARRY4(uVar13,uVar26);
    puVar5 = puVar5 + 2;
  } while (iVar9 != 0x50);
  iVar9 = 0;
  uVar41 = *(undefined8 *)(param_1 + 0x10);
  uVar13 = (uint)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20);
  uVar16 = (uint)*(undefined8 *)(param_1 + 0x20);
  uVar40 = *(undefined8 *)(param_1 + 0x18);
  uVar39 = *(undefined8 *)(param_1 + 0x28);
  uVar38 = *(undefined8 *)(param_1 + 0x30);
  uVar37 = *(undefined8 *)(param_1 + 0x38);
  uVar36 = *(undefined8 *)(param_1 + 0x40);
  uVar35 = *(undefined8 *)(param_1 + 0x48);
  puVar5 = local_2a8;
  uVar8 = uVar16;
  uVar12 = uVar13;
  puVar11 = &DAT_000408f8;
  local_460 = uVar41;
  local_458 = uVar40;
  local_450 = uVar39;
  local_448 = uVar38;
  local_440 = uVar37;
  local_438 = uVar36;
  local_430 = uVar35;
  do {
    iVar9 = iVar9 + 8;
    uVar18 = ((uint)local_448 << 0x17 | local_448._4_4_ >> 9) ^
             ((uint)local_448 >> 0xe | local_448._4_4_ << 0x12) ^
             ((uint)local_448 >> 0x12 | local_448._4_4_ << 0xe);
    uVar22 = *puVar11 + *puVar5;
    uVar26 = uVar22 + uVar18;
    uVar19 = (uint)local_438 ^ (uint)local_448 & ((uint)local_440 ^ (uint)local_438);
    uVar27 = uVar26 + uVar19;
    uVar30 = (uint)local_430 + uVar27;
    local_430._4_4_ =
         local_430._4_4_ +
         puVar11[1] + puVar5[1] + (uint)CARRY4(*puVar11,*puVar5) +
         ((local_448._4_4_ << 0x17 | (uint)local_448 >> 9) ^
         (local_448._4_4_ >> 0xe | (uint)local_448 << 0x12) ^
         (local_448._4_4_ >> 0x12 | (uint)local_448 << 0xe)) + (uint)CARRY4(uVar22,uVar18) +
         (local_438._4_4_ ^ local_448._4_4_ & (local_440._4_4_ ^ local_438._4_4_)) +
         (uint)CARRY4(uVar26,uVar19) + (uint)CARRY4((uint)local_430,uVar27);
    uVar14 = (uint)local_450 + uVar30;
    uVar17 = local_450._4_4_ + local_430._4_4_ + (uint)CARRY4((uint)local_450,uVar30);
    uVar18 = ((uint)local_460 << 0x19 | local_460._4_4_ >> 7) ^
             ((uint)local_460 >> 0x1c | local_460._4_4_ << 4) ^
             ((uint)local_460 << 0x1e | local_460._4_4_ >> 2);
    uVar22 = ((uint)local_460 | (uint)local_458) & uVar8 | (uint)local_460 & (uint)local_458;
    uVar19 = uVar22 + uVar18;
    uVar20 = uVar19 + uVar30;
    uVar23 = ((local_460._4_4_ | local_458._4_4_) & uVar12 | local_460._4_4_ & local_458._4_4_) +
             ((local_460._4_4_ << 0x19 | (uint)local_460 >> 7) ^
             (local_460._4_4_ >> 0x1c | (uint)local_460 << 4) ^
             (local_460._4_4_ << 0x1e | (uint)local_460 >> 2)) + (uint)CARRY4(uVar22,uVar18) +
             local_430._4_4_ + (uint)CARRY4(uVar19,uVar30);
    uVar30 = puVar5[2] + puVar11[2];
    uVar18 = (uint)local_438 + uVar30;
    uVar19 = (uint)local_440 ^ uVar14 & ((uint)local_448 ^ (uint)local_440);
    uVar26 = uVar19 + uVar18;
    uVar22 = (uVar14 * 0x800000 | uVar17 >> 9) ^
             (uVar14 >> 0xe | uVar17 * 0x40000) ^ (uVar14 >> 0x12 | uVar17 * 0x4000);
    uVar27 = uVar26 + uVar22;
    iVar24 = (local_440._4_4_ ^ uVar17 & (local_448._4_4_ ^ local_440._4_4_)) +
             local_438._4_4_ +
             puVar5[3] + puVar11[3] + (uint)CARRY4(puVar5[2],puVar11[2]) +
             (uint)CARRY4((uint)local_438,uVar30) + (uint)CARRY4(uVar19,uVar18) +
             ((uVar17 * 0x800000 | uVar14 >> 9) ^
             (uVar17 >> 0xe | uVar14 * 0x40000) ^ (uVar17 >> 0x12 | uVar14 * 0x4000)) +
             (uint)CARRY4(uVar26,uVar22);
    uVar15 = uVar8 + uVar27;
    uVar12 = uVar12 + iVar24 + (uint)CARRY4(uVar8,uVar27);
    uVar8 = (uVar20 * 0x2000000 | uVar23 >> 7) ^
            (uVar20 >> 0x1c | uVar23 * 0x10) ^ (uVar20 * 0x40000000 | uVar23 >> 2);
    uVar18 = (uint)local_460 & uVar20 | (uint)local_458 & ((uint)local_460 | uVar20);
    uVar19 = uVar18 + uVar8;
    uVar21 = uVar27 + uVar19;
    uVar25 = iVar24 + (local_460._4_4_ & uVar23 | local_458._4_4_ & (local_460._4_4_ | uVar23)) +
                      ((uVar23 * 0x2000000 | uVar20 >> 7) ^
                      (uVar23 >> 0x1c | uVar20 * 0x10) ^ (uVar23 * 0x40000000 | uVar20 >> 2)) +
                      (uint)CARRY4(uVar18,uVar8) + (uint)CARRY4(uVar27,uVar19);
    uVar22 = puVar5[4] + puVar11[4];
    uVar8 = (uint)local_440 + uVar22;
    uVar18 = (uint)local_448 ^ uVar15 & ((uint)local_448 ^ uVar14);
    uVar26 = uVar18 + uVar8;
    uVar19 = (uVar15 * 0x800000 | uVar12 >> 9) ^
             (uVar15 >> 0xe | uVar12 * 0x40000) ^ (uVar15 >> 0x12 | uVar12 * 0x4000);
    uVar27 = uVar19 + uVar26;
    iVar24 = ((uVar12 * 0x800000 | uVar15 >> 9) ^
             (uVar12 >> 0xe | uVar15 * 0x40000) ^ (uVar12 >> 0x12 | uVar15 * 0x4000)) +
             (local_448._4_4_ ^ uVar12 & (local_448._4_4_ ^ uVar17)) +
             local_440._4_4_ + puVar5[5] + puVar11[5] + (uint)CARRY4(puVar5[4],puVar11[4]) +
             (uint)CARRY4((uint)local_440,uVar22) + (uint)CARRY4(uVar18,uVar8) +
             (uint)CARRY4(uVar19,uVar26);
    uVar18 = (uint)local_458 + uVar27;
    local_458._4_4_ = local_458._4_4_ + iVar24 + (uint)CARRY4((uint)local_458,uVar27);
    uVar8 = (uVar21 * 0x2000000 | uVar25 >> 7) ^
            (uVar21 >> 0x1c | uVar25 * 0x10) ^ (uVar21 * 0x40000000 | uVar25 >> 2);
    uVar22 = (uint)local_460 & (uVar20 | uVar21) | uVar20 & uVar21;
    uVar26 = uVar22 + uVar8;
    uVar19 = uVar26 + uVar27;
    uVar10 = (local_460._4_4_ & (uVar23 | uVar25) | uVar23 & uVar25) +
             ((uVar25 * 0x2000000 | uVar21 >> 7) ^
             (uVar25 >> 0x1c | uVar21 * 0x10) ^ (uVar25 * 0x40000000 | uVar21 >> 2)) +
             (uint)CARRY4(uVar22,uVar8) + iVar24 + (uint)CARRY4(uVar26,uVar27);
    uVar27 = puVar5[6] + puVar11[6];
    uVar8 = (uint)local_448 + uVar27;
    uVar22 = uVar14 ^ uVar18 & (uVar15 ^ uVar14);
    uVar30 = uVar22 + uVar8;
    uVar26 = (uVar18 * 0x800000 | local_458._4_4_ >> 9) ^
             (uVar18 >> 0xe | local_458._4_4_ * 0x40000) ^
             (uVar18 >> 0x12 | local_458._4_4_ * 0x4000);
    uVar31 = uVar30 + uVar26;
    iVar24 = (uVar17 ^ local_458._4_4_ & (uVar12 ^ uVar17)) +
             local_448._4_4_ +
             puVar5[7] + puVar11[7] + (uint)CARRY4(puVar5[6],puVar11[6]) +
             (uint)CARRY4((uint)local_448,uVar27) + (uint)CARRY4(uVar22,uVar8) +
             ((local_458._4_4_ * 0x800000 | uVar18 >> 9) ^
             (local_458._4_4_ >> 0xe | uVar18 * 0x40000) ^
             (local_458._4_4_ >> 0x12 | uVar18 * 0x4000)) + (uint)CARRY4(uVar30,uVar26);
    uVar22 = (uint)local_460 + uVar31;
    local_460._4_4_ = local_460._4_4_ + iVar24 + (uint)CARRY4((uint)local_460,uVar31);
    uVar8 = (uVar19 * 0x2000000 | uVar10 >> 7) ^
            (uVar19 >> 0x1c | uVar10 * 0x10) ^ (uVar19 * 0x40000000 | uVar10 >> 2);
    uVar27 = uVar20 & (uVar19 | uVar21) | uVar19 & uVar21;
    uVar30 = uVar27 + uVar8;
    uVar26 = uVar30 + uVar31;
    uVar31 = (uVar23 & (uVar10 | uVar25) | uVar10 & uVar25) +
             ((uVar10 * 0x2000000 | uVar19 >> 7) ^
             (uVar10 >> 0x1c | uVar19 * 0x10) ^ (uVar10 * 0x40000000 | uVar19 >> 2)) +
             (uint)CARRY4(uVar27,uVar8) + iVar24 + (uint)CARRY4(uVar30,uVar31);
    uVar32 = puVar11[8] + puVar5[8];
    uVar30 = uVar14 + uVar32;
    uVar8 = uVar15 ^ uVar22 & (uVar15 ^ uVar18);
    uVar33 = uVar8 + uVar30;
    uVar27 = (uVar22 * 0x800000 | local_460._4_4_ >> 9) ^
             (uVar22 >> 0xe | local_460._4_4_ * 0x40000) ^
             (uVar22 >> 0x12 | local_460._4_4_ * 0x4000);
    uVar28 = uVar33 + uVar27;
    iVar24 = (uVar12 ^ local_460._4_4_ & (uVar12 ^ local_458._4_4_)) +
             uVar17 + puVar11[9] + puVar5[9] + (uint)CARRY4(puVar11[8],puVar5[8]) +
                      (uint)CARRY4(uVar14,uVar32) + (uint)CARRY4(uVar8,uVar30) +
             ((local_460._4_4_ * 0x800000 | uVar22 >> 9) ^
             (local_460._4_4_ >> 0xe | uVar22 * 0x40000) ^
             (local_460._4_4_ >> 0x12 | uVar22 * 0x4000)) + (uint)CARRY4(uVar33,uVar27);
    uVar27 = uVar20 + uVar28;
    uVar23 = uVar23 + iVar24 + (uint)CARRY4(uVar20,uVar28);
    local_430 = CONCAT44(uVar23,uVar27);
    uVar8 = (uVar26 * 0x2000000 | uVar31 >> 7) ^
            (uVar26 >> 0x1c | uVar31 * 0x10) ^ (uVar26 * 0x40000000 | uVar31 >> 2);
    uVar30 = (uVar19 | uVar26) & uVar21 | uVar19 & uVar26;
    uVar17 = uVar30 + uVar8;
    uVar14 = uVar17 + uVar28;
    uVar20 = ((uVar10 | uVar31) & uVar25 | uVar10 & uVar31) +
             ((uVar31 * 0x2000000 | uVar26 >> 7) ^
             (uVar31 >> 0x1c | uVar26 * 0x10) ^ (uVar31 * 0x40000000 | uVar26 >> 2)) +
             (uint)CARRY4(uVar30,uVar8) + iVar24 + (uint)CARRY4(uVar17,uVar28);
    local_450 = CONCAT44(uVar20,uVar14);
    uVar32 = puVar5[10] + puVar11[10];
    uVar8 = uVar15 + uVar32;
    uVar30 = uVar18 ^ uVar27 & (uVar22 ^ uVar18);
    uVar33 = uVar30 + uVar8;
    uVar17 = (uVar27 * 0x800000 | uVar23 >> 9) ^
             (uVar27 >> 0xe | uVar23 * 0x40000) ^ (uVar27 >> 0x12 | uVar23 * 0x4000);
    uVar28 = uVar33 + uVar17;
    iVar24 = (local_458._4_4_ ^ uVar23 & (local_460._4_4_ ^ local_458._4_4_)) +
             uVar12 + puVar5[0xb] + puVar11[0xb] + (uint)CARRY4(puVar5[10],puVar11[10]) +
                      (uint)CARRY4(uVar15,uVar32) + (uint)CARRY4(uVar30,uVar8) +
             ((uVar23 * 0x800000 | uVar27 >> 9) ^
             (uVar23 >> 0xe | uVar27 * 0x40000) ^ (uVar23 >> 0x12 | uVar27 * 0x4000)) +
             (uint)CARRY4(uVar33,uVar17);
    uVar30 = uVar21 + uVar28;
    uVar25 = uVar25 + iVar24 + (uint)CARRY4(uVar21,uVar28);
    local_438 = CONCAT44(uVar25,uVar30);
    uVar12 = (uVar14 * 0x2000000 | uVar20 >> 7) ^
             (uVar14 >> 0x1c | uVar20 * 0x10) ^ (uVar14 * 0x40000000 | uVar20 >> 2);
    uVar17 = uVar19 & (uVar26 | uVar14) | uVar26 & uVar14;
    uVar15 = uVar17 + uVar12;
    uVar8 = uVar15 + uVar28;
    uVar12 = (uVar10 & (uVar31 | uVar20) | uVar31 & uVar20) +
             ((uVar20 * 0x2000000 | uVar14 >> 7) ^
             (uVar20 >> 0x1c | uVar14 * 0x10) ^ (uVar20 * 0x40000000 | uVar14 >> 2)) +
             (uint)CARRY4(uVar17,uVar12) + iVar24 + (uint)CARRY4(uVar15,uVar28);
    uVar28 = puVar5[0xc] + puVar11[0xc];
    uVar17 = uVar18 + uVar28;
    uVar15 = uVar22 ^ uVar30 & (uVar22 ^ uVar27);
    uVar33 = uVar15 + uVar17;
    uVar21 = (uVar30 * 0x800000 | uVar25 >> 9) ^
             (uVar30 >> 0xe | uVar25 * 0x40000) ^ (uVar30 >> 0x12 | uVar25 * 0x4000);
    uVar32 = uVar33 + uVar21;
    iVar24 = (local_460._4_4_ ^ uVar25 & (local_460._4_4_ ^ uVar23)) +
             local_458._4_4_ + puVar5[0xd] + puVar11[0xd] + (uint)CARRY4(puVar5[0xc],puVar11[0xc]) +
             (uint)CARRY4(uVar18,uVar28) + (uint)CARRY4(uVar15,uVar17) +
             ((uVar25 * 0x800000 | uVar30 >> 9) ^
             (uVar25 >> 0xe | uVar30 * 0x40000) ^ (uVar25 >> 0x12 | uVar30 * 0x4000)) +
             (uint)CARRY4(uVar33,uVar21);
    uVar18 = uVar19 + uVar32;
    uVar15 = uVar10 + iVar24 + (uint)CARRY4(uVar19,uVar32);
    local_440 = CONCAT44(uVar15,uVar18);
    uVar19 = (uVar8 * 0x2000000 | uVar12 >> 7) ^
             (uVar8 >> 0x1c | uVar12 * 0x10) ^ (uVar8 * 0x40000000 | uVar12 >> 2);
    uVar17 = uVar14 & uVar8 | uVar26 & (uVar14 | uVar8);
    uVar10 = uVar17 + uVar19;
    uVar21 = uVar10 + uVar32;
    uVar33 = (uVar20 & uVar12 | uVar31 & (uVar20 | uVar12)) +
             ((uVar12 * 0x2000000 | uVar8 >> 7) ^
             (uVar12 >> 0x1c | uVar8 * 0x10) ^ (uVar12 * 0x40000000 | uVar8 >> 2)) +
             (uint)CARRY4(uVar17,uVar19) + iVar24 + (uint)CARRY4(uVar10,uVar32);
    uVar34 = puVar5[0xe] + puVar11[0xe];
    local_458 = CONCAT44(uVar33,uVar21);
    uVar19 = uVar22 + uVar34;
    uVar10 = uVar27 ^ uVar18 & (uVar30 ^ uVar27);
    uVar17 = uVar10 + uVar19;
    uVar28 = (uVar18 * 0x800000 | uVar15 >> 9) ^
             (uVar18 >> 0xe | uVar15 * 0x40000) ^ (uVar18 >> 0x12 | uVar15 * 0x4000);
    uVar32 = uVar28 + uVar17;
    iVar29 = ((uVar15 * 0x800000 | uVar18 >> 9) ^
             (uVar15 >> 0xe | uVar18 * 0x40000) ^ (uVar15 >> 0x12 | uVar18 * 0x4000)) +
             (uVar23 ^ uVar15 & (uVar25 ^ uVar23)) +
             local_460._4_4_ +
             puVar5[0xf] + puVar11[0xf] + (uint)CARRY4(puVar5[0xe],puVar11[0xe]) +
             (uint)CARRY4(uVar22,uVar34) + (uint)CARRY4(uVar10,uVar19) + (uint)CARRY4(uVar28,uVar17)
    ;
    uVar19 = uVar26 + uVar32;
    iVar24 = uVar31 + iVar29 + (uint)CARRY4(uVar26,uVar32);
    local_448 = CONCAT44(iVar24,uVar19);
    uVar26 = (uVar21 * 0x2000000 | uVar33 >> 7) ^
             (uVar21 >> 0x1c | uVar33 * 0x10) ^ (uVar21 * 0x40000000 | uVar33 >> 2);
    uVar17 = uVar14 & (uVar21 | uVar8) | uVar21 & uVar8;
    uVar10 = uVar17 + uVar26;
    uVar22 = uVar10 + uVar32;
    iVar29 = (uVar20 & (uVar33 | uVar12) | uVar33 & uVar12) +
             ((uVar33 * 0x2000000 | uVar21 >> 7) ^
             (uVar33 >> 0x1c | uVar21 * 0x10) ^ (uVar33 * 0x40000000 | uVar21 >> 2)) +
             (uint)CARRY4(uVar17,uVar26) + iVar29 + (uint)CARRY4(uVar10,uVar32);
    local_460 = CONCAT44(iVar29,uVar22);
    puVar5 = puVar5 + 0x10;
    puVar11 = puVar11 + 0x10;
  } while (iVar9 != 0x50);
  *(uint *)(param_1 + 0x10) = (uint)uVar41 + uVar22;
  *(uint *)(param_1 + 0x14) =
       (int)((ulonglong)uVar41 >> 0x20) + iVar29 + (uint)CARRY4((uint)uVar41,uVar22);
  *(uint *)(param_1 + 0x18) = (uint)uVar40 + uVar21;
  *(uint *)(param_1 + 0x1c) =
       (int)((ulonglong)uVar40 >> 0x20) + uVar33 + CARRY4((uint)uVar40,uVar21);
  *(uint *)(param_1 + 0x20) = uVar16 + uVar8;
  *(uint *)(param_1 + 0x24) = uVar13 + uVar12 + (uint)CARRY4(uVar16,uVar8);
  *(uint *)(param_1 + 0x28) = (uint)uVar39 + uVar14;
  *(uint *)(param_1 + 0x2c) =
       (int)((ulonglong)uVar39 >> 0x20) + uVar20 + (uint)CARRY4((uint)uVar39,uVar14);
  *(uint *)(param_1 + 0x30) = (uint)uVar38 + uVar19;
  *(uint *)(param_1 + 0x34) =
       (int)((ulonglong)uVar38 >> 0x20) + iVar24 + (uint)CARRY4((uint)uVar38,uVar19);
  *(uint *)(param_1 + 0x38) = (uint)uVar37 + uVar18;
  *(uint *)(param_1 + 0x3c) =
       (int)((ulonglong)uVar37 >> 0x20) + uVar15 + (uint)CARRY4((uint)uVar37,uVar18);
  *(uint *)(param_1 + 0x40) = (uint)uVar36 + uVar30;
  *(uint *)(param_1 + 0x44) =
       (int)((ulonglong)uVar36 >> 0x20) + uVar25 + CARRY4((uint)uVar36,uVar30);
  *(uint *)(param_1 + 0x48) = (uint)uVar35 + uVar27;
  *(uint *)(param_1 + 0x4c) =
       (int)((ulonglong)uVar35 >> 0x20) + uVar23 + (uint)CARRY4((uint)uVar35,uVar27);
  return 0;
}
