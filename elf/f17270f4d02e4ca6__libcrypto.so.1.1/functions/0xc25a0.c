// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c25a0
// 地址：0xc25a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c25a0(int *param_1,int param_2,uint *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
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
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  ulonglong local_1c0;
  uint *local_1b8;
  uint local_1b0;
  uint local_194;
  ulonglong local_178;
  ulonglong local_168;
  ulonglong local_150;
  ulonglong local_140;
  ulonglong local_138;

  local_1b8 = (uint *)(param_2 + -4);
  uVar24 = 0;
  uVar20 = 0;
  uVar15 = 0;
  uVar14 = 0;
  uVar11 = 0;
  uVar10 = 0;
  uVar13 = 0;
  uVar21 = 0;
  local_1b0 = 0;
  uVar12 = 0;
  uVar18 = 0;
  uVar16 = 0;
  uVar9 = 0;
  local_1c0._0_4_ = 0;
  local_194 = 0;
  do {
    local_1b8 = local_1b8 + 1;
    uVar23 = *local_1b8;
    lVar26 = VectorShiftRight(CONCAT44(uVar20,uVar20),0x20);
    lVar27 = VectorShiftRight(CONCAT44(uVar24,uVar24),0x20);
    uVar1 = (ulonglong)*param_3 * (ulonglong)uVar23 + (ulonglong)(uint)local_1c0;
    uVar2 = (ulonglong)param_3[1] * (ulonglong)uVar23 + (ulonglong)uVar9 + (uVar1 >> 0x20);
    uVar3 = (ulonglong)param_3[2] * (ulonglong)uVar23 + (ulonglong)uVar16 + (uVar2 >> 0x20);
    local_150 = (ulonglong)local_1b0;
    uVar4 = (ulonglong)param_3[3] * (ulonglong)uVar23 + (ulonglong)uVar18 + (uVar3 >> 0x20);
    uVar5 = (ulonglong)param_3[4] * (ulonglong)uVar23 + lVar26 + (uVar4 >> 0x20);
    local_1c0._0_4_ = (uint)uVar1;
    uVar25 = (uint)local_1c0 * -0x516e743b;
    uVar7 = (ulonglong)param_3[5] * (ulonglong)uVar23 + (ulonglong)uVar12 + (uVar5 >> 0x20);
    local_1c0 = (ulonglong)uVar11;
    local_178 = (ulonglong)param_3[6] * (ulonglong)uVar23 + lVar27 + (uVar7 >> 0x20);
    uVar6 = (ulonglong)param_3[7] * (ulonglong)uVar23 + local_150 + (local_178 >> 0x20);
    local_168 = uVar6 & 0xffffffff;
    uVar6 = (ulonglong)param_3[8] * (ulonglong)uVar23 + (ulonglong)uVar21 + (uVar6 >> 0x20);
    local_140 = uVar6 & 0xffffffff;
    uVar1 = (ulonglong)uVar25 * 0x2378c292 + (uVar2 & 0xffffffff) +
            ((ulonglong)uVar25 * 0xab5844f3 + (uVar1 & 0xffffffff) >> 0x20);
    uVar2 = (ulonglong)param_3[9] * (ulonglong)uVar23 + (ulonglong)uVar13 + (uVar6 >> 0x20);
    local_138 = uVar2 & 0xffffffff;
    uVar6 = (ulonglong)param_3[10] * (ulonglong)uVar23 + (ulonglong)uVar10 + (uVar2 >> 0x20);
    uVar2 = (ulonglong)uVar25 * 0x8dc58f55 + (uVar3 & 0xffffffff) + (uVar1 >> 0x20);
    uVar9 = (uint)uVar2;
    local_178 = local_178 & 0xffffffff;
    uVar8 = (ulonglong)param_3[0xb] * (ulonglong)uVar23 + local_1c0 + (uVar6 >> 0x20);
    uVar3 = (ulonglong)uVar25 * 0x216cc272 + (uVar4 & 0xffffffff) + (uVar2 >> 0x20);
    uVar16 = (uint)uVar3;
    uVar2 = (ulonglong)param_3[0xc] * (ulonglong)uVar23 + (ulonglong)uVar14 + (uVar8 >> 0x20);
    local_1c0._0_4_ = (uint)uVar1;
    uVar4 = (ulonglong)param_3[0xd] * (ulonglong)uVar23 + (ulonglong)uVar15 + (uVar2 >> 0x20);
    uVar19 = (uint)(uVar4 >> 0x20);
    lVar26 = (ulonglong)uVar25 * 0xffffffff;
    uVar1 = (ulonglong)uVar25 * 0xaed63690 + (uVar5 & 0xffffffff) + (uVar3 >> 0x20);
    uVar18 = (uint)uVar1;
    uVar1 = (ulonglong)uVar25 * 0xc44edb49 + (uVar7 & 0xffffffff) + (uVar1 >> 0x20);
    uVar20 = (uint)uVar1;
    uVar17 = uVar19 + local_194;
    uVar1 = (ulonglong)uVar25 * 0x7cca23e9 + local_178 + (uVar1 >> 0x20);
    uVar12 = (uint)uVar1;
    uVar1 = lVar26 + local_168 + (uVar1 >> 0x20);
    uVar24 = (uint)uVar1;
    uVar1 = lVar26 + local_140 + (uVar1 >> 0x20);
    local_1b0 = (uint)uVar1;
    uVar1 = lVar26 + local_138 + (uVar1 >> 0x20);
    uVar21 = (uint)uVar1;
    uVar1 = lVar26 + (uVar6 & 0xffffffff) + (uVar1 >> 0x20);
    uVar13 = (uint)uVar1;
    uVar1 = lVar26 + (uVar8 & 0xffffffff) + (uVar1 >> 0x20);
    uVar10 = (uint)uVar1;
    uVar1 = lVar26 + (uVar2 & 0xffffffff) + (uVar1 >> 0x20);
    uVar11 = (uint)uVar1;
    lVar26 = (ulonglong)uVar25 * 0x3fffffff + (uVar4 & 0xffffffff) + (uVar1 >> 0x20);
    uVar14 = (uint)lVar26;
    uVar23 = (uint)((ulonglong)lVar26 >> 0x20);
    uVar15 = uVar23 + uVar17;
    local_194 = (uint)CARRY4(uVar19,local_194) + (uint)CARRY4(uVar23,uVar17);
  } while ((uint *)(param_2 + 0x34) != local_1b8);
  uVar17 = (0xab5844f2 < (uint)local_1c0) - 1;
  uVar23 = uVar17 + uVar9 + 0xdc873d6e;
  uVar9 = ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar9) + -1 +
          (uint)(0x2378c291 < uVar17 + uVar9);
  uVar25 = uVar9 + uVar16 + 0x723a70ab;
  uVar9 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar16) + (uint)(0x8dc58f54 < uVar9 + uVar16))
          - 1;
  uVar22 = uVar9 + uVar18 + 0xde933d8e;
  uVar9 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar18) + (uint)(0x216cc271 < uVar9 + uVar18))
          - 1;
  uVar16 = uVar9 + uVar20 + 0x5129c970;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar20) + ((0xaed6368f < uVar9 + uVar20) - 1);
  uVar17 = uVar9 + uVar12 + 0x3bb124b7;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar12) + -1 +
          (uint)(0xc44edb48 < uVar9 + uVar12);
  uVar19 = uVar9 + uVar24 + 0x8335dc17;
  uVar9 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar24) + (uint)(0x7cca23e8 < uVar9 + uVar24))
          - 1;
  uVar20 = uVar9 + local_1b0 + 1;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,local_1b0) + -1 +
          (uint)(0xfffffffe < uVar9 + local_1b0);
  uVar12 = uVar9 + uVar21 + 1;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar21) + -1 +
          (uint)(0xfffffffe < uVar9 + uVar21);
  uVar24 = uVar9 + uVar13 + 1;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13) + -1 +
          (uint)(0xfffffffe < uVar9 + uVar13);
  uVar13 = uVar9 + uVar10 + 1;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar10) + -1 +
          (uint)(0xfffffffe < uVar9 + uVar10);
  uVar10 = uVar9 + uVar11 + 1;
  uVar9 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar11) + -1 +
          (uint)(0xfffffffe < uVar9 + uVar11);
  uVar11 = uVar9 + uVar14 + 1;
  uVar14 = ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar14) + -1 +
           (uint)(0xfffffffe < uVar9 + uVar14);
  local_194 = local_194 +
              ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar15) + -1 +
              (uint)(0x3ffffffe < uVar14 + uVar15);
  uVar9 = (uint)CARRY4(local_194 & 0xab5844f3,(uint)local_1c0 + 0x54a7bb0d);
  uVar18 = uVar9 + uVar23;
  *param_1 = (local_194 & 0xab5844f3) + (uint)local_1c0 + 0x54a7bb0d;
  uVar9 = (uint)CARRY4(uVar9,uVar23) + (uint)CARRY4(uVar18,local_194 & 0x2378c292);
  param_1[1] = uVar18 + (local_194 & 0x2378c292);
  uVar21 = uVar9 + uVar25;
  uVar18 = (uint)CARRY4(uVar9,uVar25) + (uint)CARRY4(uVar21,local_194 & 0x8dc58f55);
  param_1[2] = uVar21 + (local_194 & 0x8dc58f55);
  uVar9 = uVar18 + uVar22;
  uVar18 = (uint)CARRY4(uVar18,uVar22) + (uint)CARRY4(uVar9,local_194 & 0x216cc272);
  param_1[3] = uVar9 + (local_194 & 0x216cc272);
  uVar21 = uVar18 + uVar16;
  uVar9 = (uint)CARRY4(uVar18,uVar16) + (uint)CARRY4(uVar21,local_194 & 0xaed63690);
  param_1[4] = uVar21 + (local_194 & 0xaed63690);
  uVar16 = uVar9 + uVar17;
  uVar9 = (uint)CARRY4(uVar9,uVar17) + (uint)CARRY4(uVar16,local_194 & 0xc44edb49);
  param_1[5] = uVar16 + (local_194 & 0xc44edb49);
  uVar16 = uVar9 + uVar19;
  uVar9 = (uint)CARRY4(uVar9,uVar19) + (uint)CARRY4(uVar16,local_194 & 0x7cca23e9);
  param_1[6] = uVar16 + (local_194 & 0x7cca23e9);
  uVar16 = uVar9 + uVar20;
  uVar9 = (uint)CARRY4(uVar9,uVar20) + (uint)CARRY4(uVar16,local_194);
  param_1[7] = uVar16 + local_194;
  uVar16 = uVar9 + uVar12;
  uVar9 = (uint)CARRY4(uVar9,uVar12) + (uint)CARRY4(uVar16,local_194);
  param_1[8] = uVar16 + local_194;
  uVar16 = uVar9 + uVar24;
  uVar9 = (uint)CARRY4(uVar9,uVar24) + (uint)CARRY4(uVar16,local_194);
  param_1[9] = uVar16 + local_194;
  uVar16 = uVar9 + uVar13;
  uVar9 = (uint)CARRY4(uVar9,uVar13) + (uint)CARRY4(uVar16,local_194);
  param_1[10] = uVar16 + local_194;
  uVar16 = uVar9 + uVar10;
  uVar9 = (uint)CARRY4(uVar9,uVar10) + (uint)CARRY4(uVar16,local_194);
  param_1[0xb] = uVar16 + local_194;
  uVar16 = uVar9 + uVar11;
  param_1[0xc] = uVar16 + local_194;
  param_1[0xd] = (uint)CARRY4(uVar9,uVar11) + (uint)CARRY4(uVar16,local_194) +
                 uVar14 + uVar15 + 0xc0000001 + (local_194 & 0x3fffffff);
  return;
}
