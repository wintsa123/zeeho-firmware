// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorAdd、CARRY4，操作全局量 DAT_415e12b0、DAT_415e1530，根据条件分支处理，包含循环遍历。
// 名称：FUN_414ee730
// 地址：0x414ee730
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ee730(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  uint local_2a8 [18];
  undefined8 local_260 [5];
  uint local_238 [133];

  piVar7 = param_1;
  puVar9 = local_2a8;
  do {
    bVar1 = *(byte *)((int)piVar7 + 0x52);
    piVar8 = piVar7 + 2;
    bVar2 = *(byte *)((int)piVar7 + 0x53);
    bVar3 = *(byte *)(piVar7 + 0x15);
    bVar4 = *(byte *)((int)piVar7 + 0x55);
    *puVar9 = (uint)*(byte *)((int)piVar7 + 0x59) | (uint)*(byte *)((int)piVar7 + 0x56) << 0x18 |
              (uint)*(byte *)((int)piVar7 + 0x57) << 0x10 | (uint)*(byte *)(piVar7 + 0x16) << 8;
    puVar9[1] = (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
    piVar7 = piVar8;
    puVar9 = puVar9 + 2;
  } while (param_1 + 0x20 != piVar8);
  iVar21 = 0x10;
  puVar9 = local_2a8;
  do {
    uVar14 = puVar9[0x1c];
    uVar18 = puVar9[0x1d];
    iVar21 = iVar21 + 1;
    uVar11 = puVar9[2];
    uVar13 = puVar9[3];
    uVar22 = VectorAdd(*(undefined8 *)(puVar9 + 0x12),*(undefined8 *)puVar9,8);
    uVar19 = (uVar14 >> 0x13 | uVar18 << 0xd) ^ (uVar14 << 3 | uVar18 >> 0x1d) ^
             (uVar14 >> 6 | uVar18 << 0x1a);
    uVar15 = (uint)uVar22 + uVar19;
    uVar12 = (uVar11 >> 7 | uVar13 << 0x19) ^
             (uVar11 >> 8 | uVar13 << 0x18) ^ (uVar11 >> 1 | uVar13 << 0x1f);
    puVar9[0x20] = uVar12 + uVar15;
    puVar9[0x21] = (uVar13 >> 7 ^ (uVar13 >> 8 | uVar11 << 0x18) ^ (uVar13 >> 1 | uVar11 << 0x1f)) +
                   (int)((ulonglong)uVar22 >> 0x20) +
                   ((uVar18 >> 0x13 | uVar14 << 0xd) ^ (uVar18 << 3 | uVar14 >> 0x1d) ^ uVar18 >> 6)
                   + (uint)CARRY4((uint)uVar22,uVar19) + (uint)CARRY4(uVar12,uVar15);
    puVar9 = puVar9 + 2;
  } while (iVar21 != 0x50);
  uVar26 = *(undefined8 *)(param_1 + 8);
  puVar10 = &DAT_415e12b0;
  uVar13 = (uint)((ulonglong)*(undefined8 *)param_1 >> 0x20);
  uVar18 = (uint)*(undefined8 *)param_1;
  uVar15 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar14 = (uint)uVar26;
  uVar29 = *(undefined8 *)(param_1 + 2);
  uVar28 = *(undefined8 *)(param_1 + 4);
  uVar27 = *(undefined8 *)(param_1 + 6);
  uVar25 = *(undefined8 *)(param_1 + 10);
  uVar24 = *(undefined8 *)(param_1 + 0xc);
  uVar23 = *(undefined8 *)(param_1 + 0xe);
  uVar11 = uVar18;
  uVar12 = uVar13;
  puVar9 = local_2a8;
  uVar22 = uVar23;
  uVar32 = uVar27;
  local_300 = uVar29;
  local_2f8 = uVar28;
  local_2f0 = uVar25;
  local_2e8 = uVar24;
  while( true ) {
    uVar6 = local_2f0;
    uVar5 = local_300;
    uVar31 = *puVar10;
    puVar10 = puVar10 + 1;
    uVar19 = (uVar14 << 0x17 | uVar15 >> 9) ^
             (uVar14 >> 0xe | uVar15 << 0x12) ^ (uVar14 >> 0x12 | uVar15 << 0xe);
    uVar30 = (uint)uVar31;
    uVar16 = uVar30 + *puVar9;
    uVar17 = uVar16 + uVar19;
    uVar20 = (uint)local_2e8 & ~uVar14 ^ (uint)local_2f0 & uVar14;
    uVar22 = VectorAdd(CONCAT44((local_2e8._4_4_ & ~uVar15 ^ local_2f0._4_4_ & uVar15) +
                                (int)((ulonglong)uVar31 >> 0x20) +
                                puVar9[1] + (uint)CARRY4(uVar30,*puVar9) +
                                ((uVar15 << 0x17 | uVar14 >> 9) ^
                                (uVar15 >> 0xe | uVar14 << 0x12) ^ (uVar15 >> 0x12 | uVar14 << 0xe))
                                + (uint)CARRY4(uVar16,uVar19) + (uint)CARRY4(uVar20,uVar17),
                                uVar20 + uVar17),uVar22,8);
    uVar19 = (uVar11 << 0x19 | uVar12 >> 7) ^
             (uVar11 >> 0x1c | uVar12 << 4) ^ (uVar11 << 0x1e | uVar12 >> 2);
    uVar20 = ((uint)local_300 ^ (uint)local_2f8) & uVar11 ^ (uint)local_300 & (uint)local_2f8;
    uVar16 = uVar19 + uVar20;
    uVar32 = VectorAdd(uVar22,uVar32,8);
    uVar17 = (uint)uVar22 + uVar16;
    uVar19 = (int)((ulonglong)uVar22 >> 0x20) +
             ((uVar12 << 0x19 | uVar11 >> 7) ^
             (uVar12 >> 0x1c | uVar11 << 4) ^ (uVar12 << 0x1e | uVar11 >> 2)) +
             ((local_300._4_4_ ^ local_2f8._4_4_) & uVar12 ^ local_300._4_4_ & local_2f8._4_4_) +
             (uint)CARRY4(uVar19,uVar20) + (uint)CARRY4((uint)uVar22,uVar16);
    if (puVar10 == (undefined8 *)&DAT_415e1530) break;
    local_2f0 = CONCAT44(uVar15,uVar14);
    uVar15 = (uint)((ulonglong)uVar32 >> 0x20);
    uVar14 = (uint)uVar32;
    local_300 = CONCAT44(uVar12,uVar11);
    uVar11 = uVar17;
    uVar12 = uVar19;
    puVar9 = puVar9 + 2;
    uVar22 = local_2e8;
    uVar32 = local_2f8;
    local_2f8 = uVar5;
    local_2e8 = uVar6;
  }
  *param_1 = uVar18 + uVar17;
  param_1[1] = uVar13 + uVar19 + CARRY4(uVar18,uVar17);
  param_1[2] = (uint)uVar29 + uVar11;
  param_1[3] = (int)((ulonglong)uVar29 >> 0x20) + uVar12 + (uint)CARRY4((uint)uVar29,uVar11);
  param_1[4] = (uint)uVar28 + (uint)local_300;
  param_1[5] = (int)((ulonglong)uVar28 >> 0x20) + local_300._4_4_ +
               (uint)CARRY4((uint)uVar28,(uint)local_300);
  param_1[6] = (uint)uVar27 + (uint)local_2f8;
  param_1[7] = (int)((ulonglong)uVar27 >> 0x20) + local_2f8._4_4_ +
               (uint)CARRY4((uint)uVar27,(uint)local_2f8);
  uVar22 = VectorAdd(uVar26,uVar32,8);
  *(undefined8 *)(param_1 + 8) = uVar22;
  param_1[10] = (uint)uVar25 + uVar14;
  param_1[0xb] = (int)((ulonglong)uVar25 >> 0x20) + uVar15 + (uint)CARRY4((uint)uVar25,uVar14);
  param_1[0xc] = (uint)uVar24 + (uint)local_2f0;
  param_1[0xd] = (int)((ulonglong)uVar24 >> 0x20) + local_2f0._4_4_ +
                 (uint)CARRY4((uint)uVar24,(uint)local_2f0);
  param_1[0xe] = (uint)uVar23 + (uint)local_2e8;
  param_1[0xf] = (int)((ulonglong)uVar23 >> 0x20) + local_2e8._4_4_ +
                 (uint)CARRY4((uint)uVar23,(uint)local_2e8);
  *(undefined2 *)(param_1 + 0x14) = 0;
  return;
}
