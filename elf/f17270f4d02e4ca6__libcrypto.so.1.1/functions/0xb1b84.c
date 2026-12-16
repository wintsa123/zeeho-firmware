// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSub、VectorAdd、CARRY4，读写参数对象字段。
// 名称：FUN_000b1b84
// 地址：0xb1b84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b1b84(int *param_1,int *param_2,int *param_3)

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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  ulonglong local_118;
  undefined8 local_110;
  int local_108;
  int local_100;
  int local_e0;
  int local_d0;
  uint local_b8;
  int iStack_b4;
  undefined8 local_48;

  iVar52 = param_2[1];
  iVar21 = param_3[3];
  iVar36 = param_3[4];
  iVar30 = iVar52 << 1;
  iVar44 = param_3[9] * 0x13;
  iVar31 = param_3[5];
  iVar11 = *param_3;
  iVar51 = param_3[8];
  iVar22 = param_3[1];
  iVar32 = *param_2;
  iVar23 = param_3[6];
  iVar24 = param_3[2];
  iVar26 = param_2[2];
  iVar37 = param_3[7];
  iVar38 = param_2[3];
  iVar34 = param_2[5];
  iVar45 = iVar38 << 1;
  iVar39 = param_2[6];
  iVar40 = param_2[7];
  iVar12 = param_2[4];
  iVar16 = iVar34 << 1;
  iVar48 = iVar51 * 0x13;
  iVar41 = iVar40 << 1;
  iVar35 = param_2[8];
  iVar13 = param_2[9];
  iVar17 = iVar13 << 1;
  uVar1 = (longlong)iVar48 * (longlong)iVar26 +
          (longlong)iVar11 * (longlong)iVar32 + (longlong)iVar30 * (longlong)iVar44;
  iVar14 = iVar37 * 0x13;
  iVar53 = iVar23 * 0x13;
  iVar49 = iVar31 * 0x13;
  uVar2 = (longlong)iVar26 * (longlong)iVar37 +
          (longlong)param_3[9] * (longlong)iVar32 + (longlong)iVar51 * (longlong)iVar52;
  iVar46 = iVar36 * 0x13;
  uVar2 = (longlong)iVar38 * (longlong)iVar23 +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar1 = (longlong)iVar46 * (longlong)iVar39 +
          (longlong)iVar49 * (longlong)iVar16 +
          (longlong)iVar53 * (longlong)iVar12 +
          (longlong)iVar14 * (longlong)iVar45 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
  iVar33 = iVar21 * 0x13;
  uVar2 = (longlong)iVar34 * (longlong)iVar36 +
          (longlong)iVar12 * (longlong)iVar31 +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  lVar3 = (longlong)iVar17 * (longlong)iVar49 +
          (longlong)iVar35 * (longlong)iVar53 +
          (longlong)iVar41 * (longlong)iVar14 +
          (longlong)iVar39 * (longlong)iVar48 +
          (longlong)iVar16 * (longlong)iVar44 +
          (longlong)iVar12 * (longlong)iVar11 +
          (longlong)iVar45 * (longlong)iVar22 +
          (longlong)iVar26 * (longlong)iVar24 +
          (longlong)iVar36 * (longlong)iVar32 +
          ((longlong)(int)((ulonglong)((longlong)iVar21 * (longlong)iVar30) >> 0x20) << 0x20 |
          (longlong)iVar21 * (longlong)iVar30 & 0xffffffffU);
  local_118 = lVar3 + 0x2000000;
  iVar47 = (int)(local_118 >> 0x20);
  lVar7 = (longlong)iVar13 * (longlong)iVar53 +
          (longlong)iVar35 * (longlong)iVar14 +
          (longlong)iVar40 * (longlong)iVar48 +
          (longlong)iVar39 * (longlong)iVar44 +
          (longlong)iVar34 * (longlong)iVar11 +
          (longlong)iVar12 * (longlong)iVar22 +
          (longlong)iVar38 * (longlong)iVar24 +
          (longlong)iVar26 * (longlong)iVar21 +
          (longlong)iVar31 * (longlong)iVar32 + (longlong)iVar36 * (longlong)iVar52 +
          CONCAT44(iVar47 >> 0x1a,(uint)local_118 >> 0x1a | iVar47 * 0x40);
  lVar5 = lVar7 + 0x1000000;
  uVar18 = (uint)lVar5;
  iVar47 = (int)((ulonglong)lVar5 >> 0x20);
  local_48 = CONCAT44(iVar47 >> 0x19,uVar18 >> 0x19 | iVar47 * 0x80);
  local_118 = local_118 & 0xfffffffffc000000;
  uVar54 = VectorSub(lVar3,local_118,8);
  lVar3 = (longlong)(iVar22 * 0x13) * (longlong)iVar17 +
          (longlong)(iVar24 * 0x13) * (longlong)iVar35 +
          (longlong)iVar33 * (longlong)iVar41 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
  uVar4 = lVar3 + 0x2000000;
  iVar47 = (int)(uVar4 >> 0x20);
  uVar55 = VectorAdd(local_48,(longlong)iVar17 * (longlong)iVar14 +
                              (longlong)iVar35 * (longlong)iVar48 +
                              (longlong)iVar41 * (longlong)iVar44 +
                              (longlong)iVar39 * (longlong)iVar11 +
                              (longlong)iVar16 * (longlong)iVar22 +
                              (longlong)iVar12 * (longlong)iVar24 +
                              (longlong)iVar45 * (longlong)iVar21 +
                              (longlong)iVar26 * (longlong)iVar36 +
                              (longlong)iVar23 * (longlong)iVar32 +
                              (longlong)iVar31 * (longlong)iVar30,8);
  uVar1 = (longlong)iVar40 * (longlong)iVar24 +
          (longlong)iVar39 * (longlong)iVar21 +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  lVar10 = (longlong)iVar13 * (longlong)(iVar24 * 0x13) +
           (longlong)iVar35 * (longlong)iVar33 +
           (longlong)iVar40 * (longlong)iVar46 +
           (longlong)iVar39 * (longlong)iVar49 +
           (longlong)iVar34 * (longlong)iVar53 +
           (longlong)iVar12 * (longlong)iVar14 +
           (longlong)iVar38 * (longlong)iVar48 +
           (longlong)iVar26 * (longlong)iVar44 +
           (longlong)iVar22 * (longlong)iVar32 + (longlong)iVar11 * (longlong)iVar52 +
           CONCAT44(iVar47 >> 0x1a,(uint)uVar4 >> 0x1a | iVar47 * 0x40);
  uVar25 = (uint)uVar55 + 0x2000000;
  iVar27 = (int)((ulonglong)uVar55 >> 0x20) + (uint)(0xfdffffff < (uint)uVar55);
  lVar5 = lVar10 + 0x1000000;
  uVar19 = (uint)lVar5;
  local_110 = CONCAT44(iVar27 >> 0x1a,uVar25 >> 0x1a | iVar27 * 0x40);
  iVar47 = (int)((ulonglong)lVar5 >> 0x20);
  local_110 = (longlong)iVar13 * (longlong)iVar48 +
              (longlong)iVar35 * (longlong)iVar44 +
              (longlong)iVar40 * (longlong)iVar11 +
              (longlong)iVar39 * (longlong)iVar22 +
              (longlong)iVar34 * (longlong)iVar24 +
              (longlong)iVar12 * (longlong)iVar21 +
              (longlong)iVar38 * (longlong)iVar36 +
              (longlong)iVar26 * (longlong)iVar31 +
              (longlong)iVar37 * (longlong)iVar32 + (longlong)iVar23 * (longlong)iVar52 + local_110;
  lVar5 = (longlong)iVar17 * (longlong)iVar33 +
          (longlong)iVar35 * (longlong)iVar46 +
          (longlong)iVar41 * (longlong)iVar49 +
          (longlong)iVar39 * (longlong)iVar53 +
          (longlong)iVar16 * (longlong)iVar14 +
          (longlong)iVar12 * (longlong)iVar48 +
          (longlong)iVar45 * (longlong)iVar44 +
          (longlong)iVar26 * (longlong)iVar11 +
          (longlong)iVar24 * (longlong)iVar32 + (longlong)iVar22 * (longlong)iVar30 +
          CONCAT44(iVar47 >> 0x19,uVar19 >> 0x19 | iVar47 * 0x80);
  lVar6 = local_110 + 0x1000000;
  uVar42 = (uint)lVar6;
  iVar33 = (int)((ulonglong)lVar6 >> 0x20);
  lVar6 = lVar5 + 0x2000000;
  uVar28 = (uint)lVar6;
  iVar47 = (int)((ulonglong)lVar6 >> 0x20);
  lVar8 = (longlong)iVar17 * (longlong)iVar44 +
          (longlong)iVar35 * (longlong)iVar11 +
          (longlong)iVar41 * (longlong)iVar22 +
          (longlong)iVar39 * (longlong)iVar24 +
          (longlong)iVar16 * (longlong)iVar21 +
          (longlong)iVar12 * (longlong)iVar36 +
          (longlong)iVar45 * (longlong)iVar31 +
          (longlong)iVar26 * (longlong)iVar23 +
          (longlong)iVar51 * (longlong)iVar32 + (longlong)iVar37 * (longlong)iVar30 +
          CONCAT44(iVar33 >> 0x19,uVar42 >> 0x19 | iVar33 * 0x80);
  lVar9 = (longlong)iVar13 * (longlong)iVar46 +
          (longlong)iVar35 * (longlong)iVar49 +
          (longlong)iVar40 * (longlong)iVar53 +
          (longlong)iVar39 * (longlong)iVar14 +
          (longlong)iVar34 * (longlong)iVar48 +
          (longlong)iVar12 * (longlong)iVar44 +
          (longlong)iVar38 * (longlong)iVar11 +
          (longlong)iVar26 * (longlong)iVar22 +
          (longlong)iVar21 * (longlong)iVar32 + (longlong)iVar24 * (longlong)iVar52 +
          CONCAT44(iVar47 >> 0x1a,uVar28 >> 0x1a | iVar47 * 0x40);
  lVar6 = lVar8 + 0x2000000;
  uVar15 = (uint)lVar6;
  iVar12 = (int)((ulonglong)lVar6 >> 0x20);
  lVar6 = lVar9 + 0x1000000;
  uVar20 = (uint)lVar6;
  iVar14 = (int)((ulonglong)lVar6 >> 0x20);
  lVar6 = (longlong)iVar13 * (longlong)iVar11 +
          (longlong)iVar35 * (longlong)iVar22 +
          ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff) +
          CONCAT44(iVar12 >> 0x1a,uVar15 >> 0x1a | iVar12 * 0x40);
  local_b8 = (uint)uVar54;
  iStack_b4 = (int)((ulonglong)uVar54 >> 0x20);
  uVar29 = uVar20 >> 0x19 | iVar14 * 0x80;
  uVar43 = local_b8 + uVar29;
  uVar1 = lVar6 + 0x1000000;
  iVar11 = (int)(uVar1 >> 0x20);
  uVar50 = (uint)uVar1 >> 0x19 | iVar11 * 0x80;
  iVar11 = iVar11 >> 0x19;
  param_1[8] = (int)lVar8 - (uVar15 & 0xfc000000);
  local_d0 = (int)local_110;
  param_1[3] = (int)lVar9 - (uVar20 & 0xfe000000);
  local_e0 = (int)lVar5;
  param_1[7] = local_d0 - (uVar42 & 0xfe000000);
  lVar3 = (lVar3 - (uVar4 & 0xfffffffffc000000)) +
          CONCAT44((iVar11 << 3 | (uint)((uVar1 & 0x1fffffffe000000) >> 0x36)) * 2 +
                   iVar11 * 3 + (uint)CARRY4(uVar50 * 8,uVar50) * 2 +
                   (uint)CARRY4(uVar50 * 9,uVar50 * 9) + (uint)CARRY4(uVar50,uVar50 * 0x12),
                   uVar50 * 0x13);
  local_100 = (int)lVar6;
  param_1[2] = local_e0 - (uVar28 & 0xfc000000);
  uVar54 = VectorSub(uVar55,CONCAT44(iVar27,uVar25) & 0xfffffffffc000000,8);
  lVar5 = lVar3 + 0x2000000;
  uVar15 = (uint)lVar5;
  local_108 = (int)uVar54;
  param_1[9] = local_100 - (int)(uVar1 & 0x1fffffffe000000);
  param_1[6] = local_108;
  param_1[4] = uVar43 - (uVar43 + 0x2000000 & 0xfc000000);
  param_1[5] = ((int)lVar7 - (uVar18 & 0xfe000000)) +
               (uVar43 + 0x2000000 >> 0x1a |
               (iStack_b4 + (iVar14 >> 0x19) + (uint)CARRY4(local_b8,uVar29) +
               (uint)(0xfdffffff < uVar43)) * 0x40);
  *param_1 = (int)lVar3 - (uVar15 & 0xfc000000);
  param_1[1] = ((int)lVar10 - (uVar19 & 0xfe000000)) +
               (uVar15 >> 0x1a | (int)((ulonglong)lVar5 >> 0x20) * 0x40);
  return;
}
