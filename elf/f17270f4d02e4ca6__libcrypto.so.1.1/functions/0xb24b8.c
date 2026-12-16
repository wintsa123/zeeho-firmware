// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorAdd、VectorSub、CARRY4，读写参数对象字段。
// 名称：FUN_000b24b8
// 地址：0xb24b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b24b8(int *param_1,int *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  bool bVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  longlong local_e8;
  undefined8 local_e0;
  int local_d0;
  int local_c8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong local_80;
  ulonglong local_78;

  iVar32 = param_2[3];
  iVar35 = param_2[1];
  iVar18 = param_2[9];
  iVar22 = iVar32 << 1;
  iVar15 = param_2[5];
  iVar24 = iVar35 << 1;
  iVar27 = *param_2;
  iVar19 = iVar18 * 0x26;
  iVar28 = param_2[4];
  iVar29 = iVar15 << 1;
  iVar23 = iVar27 << 1;
  iVar31 = param_2[2];
  iVar20 = param_2[7];
  iVar16 = param_2[6];
  iVar30 = param_2[8];
  iVar37 = iVar31 << 1;
  iVar17 = iVar20 << 1;
  iVar12 = iVar28 << 1;
  iVar13 = iVar30 * 0x13;
  uVar1 = (longlong)iVar15 * (longlong)iVar23 +
          ((longlong)(int)((ulonglong)((longlong)iVar28 * (longlong)iVar24) >> 0x20) << 0x20 |
          (longlong)iVar28 * (longlong)iVar24 & 0xffffffffU);
  uVar1 = (longlong)iVar37 * (longlong)iVar32 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
  iVar36 = iVar20 * 0x26;
  uVar2 = (longlong)iVar19 * (longlong)iVar22 +
          (longlong)iVar31 * (longlong)iVar23 + (longlong)iVar35 * (longlong)iVar24;
  iVar14 = iVar16 * 0x13;
  uVar2 = (longlong)iVar12 * (longlong)iVar13 +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  local_e8 = (longlong)iVar36 * (longlong)iVar20 +
             (longlong)(iVar16 << 1) * (longlong)iVar13 +
             (longlong)iVar19 * (longlong)iVar29 +
             (longlong)iVar31 * (longlong)iVar31 +
             (longlong)iVar28 * (longlong)iVar23 + (longlong)iVar24 * (longlong)iVar22;
  uVar4 = local_e8 + 0x2000000;
  iVar33 = (int)(uVar4 >> 0x20);
  uVar39 = VectorAdd(CONCAT44(iVar33 >> 0x1a,(uint)uVar4 >> 0x1a | iVar33 * 0x40),
                     (longlong)iVar13 * (longlong)iVar17 +
                     (longlong)iVar19 * (longlong)iVar16 +
                     ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff),8);
  local_e8 = local_e8 - (uVar4 & 0xfffffffffc000000);
  lVar3 = (longlong)(iVar15 * 0x26) * (longlong)iVar15 +
          (longlong)iVar14 * (longlong)iVar12 +
          (longlong)iVar36 * (longlong)iVar22 +
          (longlong)iVar13 * (longlong)iVar37 +
          (longlong)iVar27 * (longlong)iVar27 + (longlong)iVar24 * (longlong)iVar19;
  local_e0 = lVar3 + 0x2000000;
  iVar33 = (int)(local_e0 >> 0x20);
  local_98 = (longlong)iVar13 * (longlong)iVar30 +
             (longlong)iVar19 * (longlong)iVar17 +
             (longlong)iVar22 * (longlong)iVar32 +
             (longlong)iVar37 * (longlong)iVar28 +
             (longlong)iVar16 * (longlong)iVar23 + (longlong)iVar24 * (longlong)iVar29;
  uVar1 = (longlong)iVar37 * (longlong)iVar20 +
          (longlong)iVar18 * (longlong)iVar23 +
          ((longlong)(int)((ulonglong)((longlong)iVar30 * (longlong)iVar24) >> 0x20) << 0x20 |
          (longlong)iVar30 * (longlong)iVar24 & 0xffffffffU);
  uVar11 = (uint)uVar39 + 0x1000000;
  iVar27 = (int)((ulonglong)uVar39 >> 0x20) + (uint)(0xfeffffff < (uint)uVar39);
  lVar5 = (longlong)iVar14 * (longlong)iVar29 +
          (longlong)iVar36 * (longlong)iVar28 +
          (longlong)iVar13 * (longlong)iVar22 +
          (longlong)iVar35 * (longlong)iVar23 + (longlong)iVar31 * (longlong)iVar19 +
          CONCAT44(iVar33 >> 0x1a,(uint)local_e0 >> 0x1a | iVar33 * 0x40);
  uVar4 = (longlong)iVar28 * (longlong)iVar28 +
          (longlong)iVar29 * (longlong)iVar22 +
          (longlong)iVar37 * (longlong)iVar16 +
          (longlong)iVar30 * (longlong)iVar23 + (longlong)iVar24 * (longlong)iVar17;
  lVar6 = CONCAT44(iVar27 >> 0x19,uVar11 >> 0x19 | iVar27 * 0x80);
  lVar9 = local_98 + lVar6;
  local_98 = local_98 + lVar6;
  local_c8 = (int)lVar5;
  lVar5 = lVar5 + 0x1000000;
  uVar25 = (uint)lVar5;
  iVar33 = (int)((ulonglong)lVar5 >> 0x20);
  lVar5 = lVar9 + 0x2000000;
  iVar17 = (int)((ulonglong)lVar5 >> 0x20);
  lVar6 = (longlong)iVar14 * (longlong)iVar16 +
          (longlong)iVar36 * (longlong)iVar29 +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff) +
          CONCAT44(iVar33 >> 0x19,uVar25 >> 0x19 | iVar33 * 0x80);
  lVar7 = (longlong)iVar19 * (longlong)iVar30 +
          (longlong)iVar22 * (longlong)iVar28 +
          (longlong)iVar37 * (longlong)iVar15 +
          (longlong)iVar20 * (longlong)iVar23 + (longlong)iVar16 * (longlong)iVar24 +
          CONCAT44(iVar17 >> 0x1a,(uint)lVar5 >> 0x1a | iVar17 * 0x40);
  lVar5 = lVar6 + 0x2000000;
  uVar26 = (uint)lVar5;
  iVar17 = (int)((ulonglong)lVar5 >> 0x20);
  local_e0 = local_e0 & 0xfffffffffc000000;
  lVar5 = lVar7 + 0x1000000;
  uVar21 = (uint)lVar5;
  iVar14 = (int)((ulonglong)lVar5 >> 0x20);
  local_78 = CONCAT44(iVar27,uVar11) & 0xfffffffffe000000;
  lVar8 = (longlong)iVar36 * (longlong)iVar16 +
          (longlong)iVar13 * (longlong)iVar29 +
          (longlong)iVar19 * (longlong)iVar28 +
          (longlong)iVar32 * (longlong)iVar23 + (longlong)iVar31 * (longlong)iVar24 +
          CONCAT44(iVar17 >> 0x1a,uVar26 >> 0x1a | iVar17 * 0x40);
  lVar5 = (longlong)iVar19 * (longlong)iVar18 +
          ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff) +
          CONCAT44(iVar14 >> 0x19,uVar21 >> 0x19 | iVar14 * 0x80);
  uVar40 = VectorSub(lVar3,local_e0,8);
  lVar3 = lVar8 + 0x1000000;
  uVar34 = (uint)lVar3;
  iVar27 = (int)((ulonglong)lVar3 >> 0x20);
  local_80 = lVar9 + 0x2000000U & 0xfffffffffc000000;
  iVar13 = local_c8 - (uVar25 & 0xfe000000);
  lVar3 = lVar5 + 0x2000000;
  uVar11 = (uint)lVar3;
  iVar14 = (int)((ulonglong)lVar3 >> 0x20);
  lVar9 = CONCAT44(iVar27 >> 0x19,uVar34 >> 0x19 | iVar27 * 0x80);
  uVar39 = VectorSub(uVar39,local_78,8);
  lVar10 = local_e8 + lVar9;
  lVar3 = (longlong)iVar12 * (longlong)iVar15 +
          (longlong)iVar22 * (longlong)iVar16 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff) +
          CONCAT44(iVar14 >> 0x1a,uVar11 >> 0x1a | iVar14 * 0x40);
  local_e8 = local_e8 + lVar9;
  lVar9 = lVar10 + 0x2000000;
  uVar1 = lVar3 + 0x1000000;
  iVar12 = (int)(uVar1 >> 0x20);
  local_a0 = lVar10 + 0x2000000U & 0xfffffffffc000000;
  uVar25 = (uint)uVar1 >> 0x19 | iVar12 * 0x80;
  iVar12 = iVar12 >> 0x19;
  local_c8 = (int)lVar5;
  param_1[8] = local_c8 - (uVar11 & 0xfc000000);
  param_1[3] = (int)lVar8 - (uVar34 & 0xfe000000);
  local_e0._0_4_ = (uint)uVar40;
  local_e0._4_4_ = (int)((ulonglong)uVar40 >> 0x20);
  bVar38 = CARRY4((uint)local_e0,uVar25 * 0x13);
  uVar11 = (uint)local_e0 + uVar25 * 0x13;
  param_1[2] = (int)lVar6 - (uVar26 & 0xfc000000);
  param_1[7] = (int)lVar7 - (uVar21 & 0xfe000000);
  uVar40 = VectorSub(local_98,local_80,8);
  uVar41 = VectorSub(local_e8,local_a0,8);
  local_d0 = (int)uVar39;
  local_c8 = (int)uVar40;
  param_1[9] = (int)lVar3 - (int)(uVar1 & 0x1fffffffe000000);
  local_e0._0_4_ = (uint)uVar41;
  param_1[6] = local_c8;
  param_1[4] = (uint)local_e0;
  param_1[5] = ((uint)lVar9 >> 0x1a | (int)((ulonglong)lVar9 >> 0x20) * 0x40) + local_d0;
  *param_1 = uVar11 - (uVar11 + 0x2000000 & 0xfc000000);
  param_1[1] = (uVar11 + 0x2000000 >> 0x1a |
               (local_e0._4_4_ +
                (iVar12 << 3 | (uint)((uVar1 & 0x1fffffffe000000) >> 0x36)) * 2 +
                iVar12 * 3 + (uint)CARRY4(uVar25 * 8,uVar25) * 2 +
                (uint)CARRY4(uVar25 * 9,uVar25 * 9) + (uint)CARRY4(uVar25,uVar25 * 0x12) +
                (uint)bVar38 + (uint)(0xfdffffff < uVar11)) * 0x40) + iVar13;
  return;
}
