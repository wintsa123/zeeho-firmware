// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、VectorAdd、CARRY4、VectorSub，读写参数对象字段。
// 名称：FUN_000b3cd0
// 地址：0xb3cd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b3cd0(byte *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  int iVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  bool bVar67;
  bool bVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  longlong lVar78;
  ulonglong uVar79;
  ulonglong uVar80;
  uint local_148;
  int iStack_144;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  byte local_b8;
  byte local_b0;
  byte local_a0;
  undefined8 local_98;
  byte local_90;
  undefined8 local_88;
  ulonglong local_80;
  uint local_78;
  uint local_70;
  int iStack_6c;
  undefined8 local_68;
  uint local_60;
  int iStack_5c;
  undefined8 local_58;
  undefined8 local_50;

  local_138._0_4_ = (uint)param_1[6] << 8;
  local_100._0_4_ = (uint)param_1[0x1b] << 8;
  local_f8._0_4_ = (uint)param_1[0x1c] << 0x10;
  local_e0._0_4_ = (uint)param_1[0x23] << 8;
  local_d0._0_4_ = (uint)param_1[0x24] << 0x10;
  uVar69 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 7),*(undefined4 *)(param_1 + 7)),0x20
                           );
  uVar59 = (uint)local_138 | (uint)param_1[7] << 0x10;
  local_f8._0_4_ = (uint)local_100 | (uint)local_f8;
  local_d0._0_4_ = (uint)local_e0 | (uint)local_d0;
  uVar70 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0xf),*(undefined4 *)(param_1 + 0xf)),
                            0x20);
  uVar71 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x17),*(undefined4 *)(param_1 + 0x17)
                                    ),0x20);
  uVar72 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x1c)
                                    ),0x20);
  uVar73 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x1f),*(undefined4 *)(param_1 + 0x1f)
                                    ),0x20);
  uVar74 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x24)
                                    ),0x20);
  uVar75 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c)
                                    ),0x20);
  uVar76 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x31),*(undefined4 *)(param_1 + 0x31)
                                    ),0x20);
  uVar77 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x34)
                                    ),0x20);
  local_c8._0_4_ = (uint)param_1[1] << 8;
  local_e0._0_4_ = (uint)param_1[0x16] << 8;
  local_70 = (uint)param_1[0x2b] << 8;
  local_130._0_4_ = (uint)uVar69;
  local_120._0_4_ = (uint)uVar70;
  local_108._0_4_ = (uint)uVar71;
  local_88._0_4_ = (uint)uVar73;
  uVar24 = (uint)local_120 >> 6;
  local_78 = (uint)uVar74;
  local_f0._0_4_ = (uint)uVar72;
  local_50._0_4_ = (uint)uVar76;
  local_60 = (uint)uVar75;
  uVar11 = *(uint *)(param_1 + 0x3c) >> 3;
  uVar12 = *(uint *)(param_1 + 0x39) >> 6 & 0x1fffff;
  uVar9 = ((uint)param_1[0x38] << 8 | (uint)param_1[0x39] << 0x10 | (uint)param_1[0x37]) >> 1 &
          0x1fffff;
  uVar25 = (uint)uVar77 >> 4 & 0x1fffff;
  uVar26 = (uint)local_50 >> 7 & 0x1fffff;
  uVar10 = ((uint)param_1[0x2f] | (uint)param_1[0x30] << 8 | (uint)param_1[0x31] << 0x10) >> 2 &
           0x1fffff;
  local_100 = (ulonglong)(((uint)local_d0 | param_1[0x22]) >> 1 & 0x1fffff);
  local_120 = (ulonglong)((param_1[0x1a] | (uint)local_f8) >> 2 & 0x1fffff);
  local_f8 = (ulonglong)((uint)local_f0 >> 7 & 0x1fffff);
  local_f0 = (ulonglong)((uint)local_88 >> 4 & 0x1fffff);
  lVar1 = (ulonglong)uVar11 * 0x9fb67 + local_100;
  uVar69 = VectorAdd((ulonglong)uVar12 * 0xa2c13,local_120,8);
  local_88 = (ulonglong)((uint)param_1[0x15] | (uint)local_e0 | (param_1[0x17] & 0x1f) << 0x10);
  local_80 = (ulonglong)((uint)local_108 >> 5 & 0x1fffff);
  lVar78 = VectorAdd((ulonglong)uVar9 * 0x72d18,uVar69,8);
  uVar79 = (ulonglong)uVar12 * 0x72d18 + (ulonglong)uVar11 * 0xa2c13 + local_f8;
  uVar24 = uVar24 & 0x1fffff;
  local_68 = (ulonglong)(local_60 >> 5 & 0x1fffff);
  uVar69 = VectorAdd((ulonglong)uVar12 * 0x9fb67,(ulonglong)uVar11 * 0x72d18 + local_f0,8);
  local_f0._4_4_ = (int)((ulonglong)uVar9 * 0x215d1 >> 0x20);
  local_f0._0_4_ = (uint)((ulonglong)uVar9 * 0x215d1);
  local_c0 = (ulonglong)(*(uint *)(param_1 + 10) >> 4 & 0x1fffff);
  local_98 = (ulonglong)((uint)local_130 >> 7 & 0x1fffff);
  local_e0._0_4_ = (uint)((ulonglong)uVar11 * 0x215d1);
  lVar78 = (ulonglong)uVar25 * 0x9fb67 + lVar78;
  lVar2 = (ulonglong)uVar9 * 0x9fb67 + (uVar79 & 0xffffffff);
  uVar8 = (uint)lVar2;
  local_100._4_4_ = (int)((ulonglong)uVar12 * 0x215d1 >> 0x20);
  uVar14 = (uint)local_c8 | (param_1[2] & 0x1f) << 0x10;
  local_60 = (uint)lVar1;
  iStack_5c = (int)((ulonglong)lVar1 >> 0x20);
  lVar1 = (ulonglong)uVar12 * 0xfff0c653 + CONCAT44(-uVar12,local_60) +
          CONCAT44(iStack_5c,(uint)local_f0);
  iVar45 = local_f0._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar70 = VectorAdd((ulonglong)uVar25 * 0xa2c13,local_88,8);
  uVar71 = VectorAdd((ulonglong)uVar9 * 0xa2c13,local_80,8);
  local_f0._4_4_ = (int)((ulonglong)uVar25 * 0x215d1 >> 0x20);
  lVar1 = (ulonglong)uVar25 * 0xfff59083 + CONCAT44(-uVar25,(int)lVar1);
  local_138._4_4_ = (int)((ulonglong)uVar12 * 0xfff59083 >> 0x20);
  local_138._0_4_ = (uint)((ulonglong)uVar12 * 0xfff59083);
  local_f0._0_4_ = (uint)((ulonglong)uVar25 * 0x215d1);
  uVar7 = ((uint)param_1[0x29] << 0x10 | (uint)param_1[0x28] << 8 | (uint)param_1[0x27]) >> 3;
  bVar67 = CARRY4((uint)local_e0,uVar7);
  uVar7 = (uint)local_e0 + uVar7;
  iStack_144 = (int)((ulonglong)uVar25 * 0xfff0c653 >> 0x20);
  local_148 = (uint)((ulonglong)uVar25 * 0xfff0c653);
  local_d0._0_4_ = (uint)((ulonglong)uVar26 * 0x72d18);
  uVar13 = (uint)local_138 + uVar7;
  uVar71 = VectorAdd((ulonglong)uVar25 * 0x72d18,uVar71,8);
  local_50 = CONCAT44(iStack_144 + -uVar25 + (int)(uVar79 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20)
                      + (uint)CARRY4(local_148,uVar8),local_148 + uVar8);
  local_58._0_4_ = (undefined4)uVar69;
  local_58._4_4_ = (undefined4)((ulonglong)uVar69 >> 0x20);
  local_110 = (ulonglong)uVar10 * 0xa2c13;
  local_128._4_4_ = (int)((ulonglong)uVar9 * 0xfff59083 >> 0x20);
  local_128._0_4_ = (undefined4)((ulonglong)uVar9 * 0xfff59083);
  local_e0._4_4_ = (int)((ulonglong)uVar10 * 0x215d1 >> 0x20);
  lVar2 = (ulonglong)uVar9 * 0xfff0c653 + CONCAT44(-uVar9,(undefined4)local_58) +
          CONCAT44(local_58._4_4_,(uint)local_f0);
  iVar46 = local_f0._4_4_ + (int)((ulonglong)lVar2 >> 0x20);
  uVar8 = (uint)lVar2;
  local_e0._0_4_ = (uint)((ulonglong)uVar10 * 0x215d1);
  lVar4 = (ulonglong)uVar11 * 0xfff59083 +
          CONCAT44(-uVar11,(uint)param_1[0x2a] | local_70 | (param_1[0x2c] & 0x1f) << 0x10);
  lVar2 = (ulonglong)uVar11 * 0xfff0c653 + (CONCAT44(-uVar11,local_78 >> 6) & 0xffffffff001fffff) +
          ((ulonglong)uVar12 * 0x215d1 & 0xffffffff) +
          CONCAT44(local_100._4_4_,(undefined4)local_128);
  iVar38 = local_128._4_4_ + -uVar9 + (int)((ulonglong)lVar2 >> 0x20);
  uVar9 = (uint)lVar2;
  local_f8._4_4_ = (int)((ulonglong)local_110 >> 0x20);
  local_f8._0_4_ = (uint)local_110;
  local_c8._0_4_ = (uint)param_1[0x13] << 8;
  local_60 = (uint)uVar70;
  iStack_5c = (int)((ulonglong)uVar70 >> 0x20);
  lVar3 = CONCAT44(iStack_5c +
                   (int)((ulonglong)uVar26 * 0x72d18 >> 0x20) +
                   (uint)CARRY4(local_60,(uint)local_d0),local_60 + (uint)local_d0);
  lVar2 = (ulonglong)uVar26 * 0xfff0c653 + CONCAT44(-uVar26,(int)lVar78) +
          CONCAT44((int)((ulonglong)lVar78 >> 0x20),(uint)local_e0);
  iVar39 = local_e0._4_4_ + (int)((ulonglong)lVar2 >> 0x20);
  uVar25 = (uint)lVar2;
  local_f0 = (ulonglong)uVar10 * 0x9fb67 + lVar3;
  local_130._4_4_ = (int)((ulonglong)uVar26 * 0xfff59083 >> 0x20);
  local_130._0_4_ = (uint)((ulonglong)uVar26 * 0xfff59083);
  bVar68 = CARRY4((uint)local_f8,uVar24);
  uVar47 = (uint)local_f8 + uVar24;
  local_110 = local_110 + (ulonglong)uVar24;
  uVar24 = (uint)local_130 + uVar8;
  iVar15 = local_130._4_4_ + -uVar26 + iVar46 + (uint)CARRY4((uint)local_130,uVar8);
  uVar69 = VectorAdd((ulonglong)uVar26 * 0x9fb67,uVar71,8);
  uVar8 = (uint)((ulonglong)uVar10 * 0xfff59083);
  uVar70 = VectorAdd((ulonglong)uVar26 * 0x215d1,local_50,8);
  local_e8 = (ulonglong)uVar26 * 0xa2c13 +
             (ulonglong)(((uint)param_1[0x12] | (uint)local_c8 | (uint)param_1[0x14] << 0x10) >> 3);
  local_f8._0_4_ = (uint)((ulonglong)uVar10 * 0xfff0c653);
  uVar40 = iVar39 + (uint)(0xffefffff < uVar25);
  lVar2 = (ulonglong)uVar10 * 0x9fb67 + lVar3 + 0x100000;
  uVar27 = (uint)((ulonglong)lVar2 >> 0x20);
  iVar16 = local_f8._4_4_ + (uint)bVar68 + (uint)(0xffefffff < uVar47);
  uVar19 = (uint)lVar2 >> 0x15;
  uVar20 = uVar19 | uVar27 * 0x800;
  uVar60 = iVar15 + (uint)(0xffefffff < uVar24);
  uVar30 = uVar25 + 0x100000 >> 0x15;
  uVar31 = uVar30 | uVar40 * 0x800;
  local_d8._0_4_ = (uint)uVar69;
  local_d8._4_4_ = (int)((ulonglong)uVar69 >> 0x20);
  uVar26 = uVar47 + 0x100000 >> 0x15;
  uVar47 = uVar26 | iVar16 * 0x800;
  uVar48 = (uint)local_f8 + (uint)local_d8;
  iVar46 = local_d8._4_4_ + (uint)CARRY4((uint)local_f8,(uint)local_d8);
  uVar21 = uVar24 + 0x100000 >> 0x15;
  local_f8 = CONCAT44((int)uVar60 >> 0x15,uVar21 | uVar60 * 0x800);
  uVar22 = (uint)uVar70 + uVar8;
  uVar69 = VectorAdd((ulonglong)uVar10 * 0x72d18,local_e8,8);
  uVar23 = uVar22 + uVar31;
  iVar28 = (int)((ulonglong)uVar70 >> 0x20) +
           (int)((ulonglong)uVar10 * 0xfff59083 >> 0x20) + -uVar10 +
           (uint)CARRY4((uint)uVar70,uVar8) + ((int)uVar40 >> 0x15) + (uint)CARRY4(uVar22,uVar31);
  local_d8 = CONCAT44(((int)uVar27 >> 0x15) << 0x15 | uVar27 & 0x1fffff,uVar19 << 0x15);
  uVar19 = uVar25 + uVar30 * -0x200000;
  uVar22 = uVar20 + uVar48;
  iVar17 = ((int)uVar27 >> 0x15) +
           (int)((ulonglong)uVar10 * 0xfff0c653 >> 0x20) + -uVar10 + iVar46 +
           (uint)CARRY4(uVar20,uVar48);
  uVar70 = VectorSub(local_f0,local_d8,8);
  local_128 = CONCAT44(iVar17,uVar22);
  local_e8._0_4_ = (uint)uVar69;
  local_e8._4_4_ = (int)((ulonglong)uVar69 >> 0x20);
  uVar20 = uVar47 + (uint)local_e8;
  iVar46 = local_e8._4_4_ + (uint)CARRY4(uVar47,(uint)local_e8);
  uVar69 = VectorSub(local_110,CONCAT44(iVar16,uVar26 << 0x15),8);
  uVar71 = VectorAdd(CONCAT44(iVar45 + (int)((ulonglong)lVar1 >> 0x20),(int)lVar1),local_f8,8);
  uVar49 = iVar38 + (uint)(0xffefffff < uVar9);
  uVar8 = uVar9 + 0x100000 >> 0x15;
  uVar10 = uVar8 | uVar49 * 0x800;
  local_e8 = CONCAT44(iVar28,uVar23);
  uVar50 = iVar28 + (uint)(0xffefffff < uVar23);
  uVar48 = uVar23 + 0x100000 >> 0x15;
  uVar32 = uVar48 | uVar50 * 0x800;
  local_f0 = CONCAT44(iVar46,uVar20);
  uVar31 = (int)((ulonglong)uVar71 >> 0x20) + (uint)(0xffefffff < (uint)uVar71);
  uVar61 = iVar17 + (uint)(0xffefffff < uVar22);
  uVar23 = (uint)uVar71 + 0x100000 >> 0x15;
  uVar27 = uVar23 | uVar31 * 0x800;
  uVar47 = iVar46 + (uint)(0xffefffff < uVar20);
  uVar26 = uVar20 + 0x100000 >> 0x15;
  uVar62 = (uint)((ulonglong)(lVar4 + 0x100000) >> 0x20);
  uVar20 = uVar13 + uVar10;
  iVar46 = local_138._4_4_ + -uVar12 + (int)((ulonglong)uVar11 * 0x215d1 >> 0x20) + (uint)bVar67 +
           (uint)CARRY4((uint)local_138,uVar7) + ((int)uVar49 >> 0x15) + (uint)CARRY4(uVar13,uVar10)
  ;
  uVar7 = uVar26 | uVar47 * 0x800;
  uVar72 = VectorSub(CONCAT44(iVar38,uVar9),
                     CONCAT44(((int)uVar49 >> 0x15) << 0x15 | uVar49 & 0x1fffff,uVar8 << 0x15),8);
  uVar9 = (uint)(lVar4 + 0x100000) >> 0x15;
  uVar10 = uVar22 + 0x100000 >> 0x15;
  uVar49 = uVar10 | uVar61 * 0x800;
  uVar8 = uVar24 + uVar21 * -0x200000;
  local_88 = CONCAT44(((int)uVar50 >> 0x15) << 0x15 | uVar50 & 0x1fffff,uVar48 << 0x15);
  local_108 = CONCAT44((int)uVar62 >> 0x15,uVar9 | uVar62 * 0x800);
  local_58 = CONCAT44(((int)uVar31 >> 0x15) << 0x15 | uVar31 & 0x1fffff,uVar23 << 0x15);
  local_c8 = CONCAT44(((int)uVar47 >> 0x15) << 0x15 | uVar47 & 0x1fffff,uVar26 << 0x15);
  uVar22 = uVar8 + uVar32;
  iVar29 = ((iVar15 - (((int)uVar60 >> 0x15) << 0x15 | uVar60 & 0x1fffff)) -
           (uint)(uVar24 < uVar21 * 0x200000)) + ((int)uVar50 >> 0x15) + (uint)CARRY4(uVar8,uVar32);
  local_130._0_4_ = (uint)uVar72;
  local_130._4_4_ = (int)((ulonglong)uVar72 >> 0x20);
  uVar72 = VectorSub(local_e8,local_88,8);
  uVar21 = uVar27 + (uint)local_130;
  iVar63 = ((int)uVar31 >> 0x15) + local_130._4_4_ + (uint)CARRY4(uVar27,(uint)local_130);
  uVar26 = uVar49 + uVar19;
  local_e0._0_4_ = (uint)uVar70;
  local_e0._4_4_ = (int)((ulonglong)uVar70 >> 0x20);
  uVar70 = VectorSub(local_128,
                     CONCAT44(((int)uVar61 >> 0x15) << 0x15 | uVar61 & 0x1fffff,uVar10 << 0x15),8);
  iVar15 = (uint)local_e0 + uVar7;
  iVar51 = local_e0._4_4_ + ((int)uVar47 >> 0x15) + (uint)CARRY4((uint)local_e0,uVar7);
  uVar10 = (uint)lVar4 + uVar9 * -0x200000;
  uVar73 = VectorSub(local_f0,local_c8,8);
  uVar79 = VectorAdd(local_68,local_108,8);
  uVar80 = VectorSub(uVar71,local_58,8);
  uVar24 = iVar46 + (uint)(0xffefffff < uVar20);
  uVar8 = uVar20 + 0x100000 >> 0x15;
  uVar7 = uVar8 | uVar24 * 0x800;
  local_108._0_4_ = (uint)uVar79;
  local_108._4_4_ = (int)(uVar79 >> 0x20);
  uVar12 = uVar7 + uVar10;
  iVar45 = ((int)uVar24 >> 0x15) +
           (((int)((ulonglong)lVar4 >> 0x20) - (((int)uVar62 >> 0x15) << 0x15 | uVar62 & 0x1fffff))
           - (uint)((uint)lVar4 < uVar9 * 0x200000)) + (uint)CARRY4(uVar7,uVar10);
  uVar11 = uVar20 + uVar8 * -0x200000;
  iVar17 = (iVar46 - (((int)uVar24 >> 0x15) << 0x15 | uVar24 & 0x1fffff)) -
           (uint)(uVar20 < uVar8 * 0x200000);
  local_118._0_4_ = (int)uVar80;
  lVar1 = (uVar79 & 0xffffffff) * 0x9fb67;
  iVar16 = -(int)local_118;
  lVar2 = (uVar79 & 0xffffffff) * 0x72d18;
  local_120._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  iVar28 = local_108._4_4_ * 0x72d18 + local_120._4_4_;
  local_120._0_4_ = (uint)lVar2;
  local_100._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  local_f8._4_4_ = (int)((ulonglong)uVar12 * 0xa2c13 >> 0x20);
  local_100._0_4_ = (uint)lVar1;
  local_100 = CONCAT44(local_108._4_4_ * 0x9fb67 + local_100._4_4_,(uint)local_100);
  local_f8._0_4_ = (uint)((ulonglong)uVar12 * 0xa2c13);
  local_f8 = CONCAT44(iVar45 * 0xa2c13 + local_f8._4_4_,(uint)local_f8);
  uVar71 = VectorAdd(local_100,uVar73,8);
  local_d8._0_4_ = (uint)uVar69;
  local_d8._4_4_ = (int)((ulonglong)uVar69 >> 0x20);
  iVar46 = local_d8._4_4_ + (uint)CARRY4((uint)local_120,(uint)local_d8);
  uVar69 = VectorAdd(local_f8,local_c0,8);
  local_f0._4_4_ = (int)((ulonglong)uVar12 * 0x72d18 >> 0x20);
  local_f0._0_4_ = (uint)((ulonglong)uVar12 * 0x72d18);
  local_f0 = CONCAT44(iVar45 * 0x72d18 + local_f0._4_4_,(uint)local_f0);
  local_e8._4_4_ = (int)((ulonglong)uVar12 * 0x9fb67 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar12 * 0xfff0c653);
  iVar18 = iVar45 * 0x9fb67 + local_e8._4_4_;
  local_e8._0_4_ = (uint)((ulonglong)uVar12 * 0x9fb67);
  local_100._0_4_ = (uint)uVar71;
  local_100._4_4_ = (int)((ulonglong)uVar71 >> 0x20);
  local_68 = CONCAT44(local_100._4_4_ +
                      (int)((ulonglong)uVar12 * 0xfff0c653 >> 0x20) + iVar45 * -0xf39ad + -uVar12 +
                      (uint)CARRY4((uint)local_100,uVar9),(uint)local_100 + uVar9);
  uVar71 = VectorAdd(local_f0,(uVar79 & 0xffffffff) * 0xa2c13 +
                              (CONCAT44(local_108._4_4_ * 0xa2c13,
                                        ((uint)param_1[0xe] << 8 | (uint)param_1[0xf] << 0x10 |
                                        (uint)param_1[0xd]) >> 1) & 0xffffffff001fffff),8);
  lVar1 = (uVar79 & 0xffffffff) * 0x215d1;
  bVar67 = CARRY4((uint)local_e8,(uint)local_120 + (uint)local_d8);
  uVar24 = (uint)local_e8 + (uint)local_120 + (uint)local_d8;
  local_c8._0_4_ = (uint)((ulonglong)uVar11 * 0x72d18);
  local_c8 = CONCAT44(iVar17 * 0x72d18 + (int)((ulonglong)uVar11 * 0x72d18 >> 0x20),(uint)local_c8);
  local_e0._4_4_ = (int)((ulonglong)uVar11 * 0xa2c13 >> 0x20);
  local_e0._0_4_ = (uint)((ulonglong)uVar11 * 0xa2c13);
  local_e0 = CONCAT44(iVar17 * 0xa2c13 + local_e0._4_4_,(uint)local_e0);
  uVar69 = VectorAdd(local_c8,uVar69,8);
  local_d8._4_4_ = (int)((ulonglong)uVar11 * 0x215d1 >> 0x20);
  uVar73 = VectorAdd(local_e0,local_98,8);
  local_d8._0_4_ = (uint)((ulonglong)uVar11 * 0x215d1);
  local_d8 = CONCAT44(iVar17 * 0x215d1 + local_d8._4_4_,(uint)local_d8);
  local_f8._4_4_ = (int)((ulonglong)uVar11 * 0x9fb67 >> 0x20);
  local_120._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  uVar74 = VectorAdd(local_d8,local_68,8);
  local_f8._0_4_ = (uint)((ulonglong)uVar11 * 0x9fb67);
  local_f8 = CONCAT44(iVar17 * 0x9fb67 + local_f8._4_4_,(uint)local_f8);
  uVar71 = VectorAdd(local_f8,uVar71,8);
  local_120._0_4_ = (uint)lVar1;
  local_120 = CONCAT44(local_108._4_4_ * 0x215d1 + local_120._4_4_,(uint)local_120);
  local_100._4_4_ = (int)((ulonglong)uVar12 * 0x215d1 >> 0x20);
  local_100._0_4_ = (uint)((ulonglong)uVar12 * 0x215d1);
  lVar1 = (uVar80 & 0xffffffff) * 0x72d18;
  uVar70 = VectorAdd(local_120,uVar70,8);
  lVar2 = (uVar80 & 0xffffffff) * 0xa2c13;
  local_c0 = CONCAT44(iVar63 * 0x9fb67 + (int)((ulonglong)uVar21 * 0x9fb67 >> 0x20),
                      (int)((ulonglong)uVar21 * 0x9fb67));
  lVar78 = (uVar80 & 0xffffffff) * 0x9fb67;
  uVar69 = VectorAdd(local_c0,uVar69,8);
  local_c8._0_4_ = (uint)uVar73;
  local_c8._4_4_ = (int)((ulonglong)uVar73 >> 0x20);
  lVar3 = (ulonglong)uVar21 * 0x72d18 + CONCAT44(iVar63 * 0x72d18,(uint)local_c8);
  iVar38 = local_c8._4_4_ + (int)((ulonglong)lVar3 >> 0x20);
  local_f8._4_4_ = (int)((ulonglong)uVar21 * 0x215d1 >> 0x20);
  uVar13 = (uint)((ulonglong)uVar12 * 0xfff59083);
  local_f8._0_4_ = (uint)((ulonglong)uVar21 * 0x215d1);
  local_d8._0_4_ = (uint)uVar74;
  local_d8._4_4_ = (int)((ulonglong)uVar74 >> 0x20);
  lVar4 = (ulonglong)uVar21 * 0xfff59083 + CONCAT44(iVar63 * -0xa6f7d + -uVar21,(uint)local_d8);
  iVar41 = local_d8._4_4_ + (int)((ulonglong)lVar4 >> 0x20);
  local_98._0_4_ = (uint)uVar70;
  local_98._4_4_ = (int)((ulonglong)uVar70 >> 0x20);
  uVar8 = (uint)local_98 + uVar13;
  local_118._4_4_ = (int)(uVar80 >> 0x20);
  local_e8._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  local_e8._0_4_ = (uint)lVar1;
  local_68._0_4_ = (undefined4)uVar71;
  local_68._4_4_ = (int)((ulonglong)uVar71 >> 0x20);
  lVar5 = (ulonglong)uVar21 * 0xfff0c653 +
          CONCAT44(iVar63 * -0xf39ad + -uVar21,(undefined4)local_68);
  lVar1 = (uVar79 & 0xffffffff) * 0xfff59083;
  local_138._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  local_f0._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  local_138._0_4_ = (uint)lVar1;
  local_f0._0_4_ = (uint)lVar2;
  local_f0 = CONCAT44(local_118._4_4_ * 0xa2c13 + local_f0._4_4_,(uint)local_f0);
  uVar7 = (uint)((ulonglong)uVar11 * 0xfff0c653);
  lVar2 = (uVar79 & 0xffffffff) * 0xfff0c653 +
          CONCAT44(local_108._4_4_ * -0xf39ad + -(uint)local_108,iVar15) +
          CONCAT44(iVar51,(uint)local_100);
  uVar9 = (uint)lVar2;
  lVar1 = (uVar80 & 0xffffffff) * 0x215d1;
  uVar47 = uVar24 + uVar7;
  uVar10 = (uint)((ulonglong)uVar11 * 0xfff59083);
  uVar27 = (uint)local_138 + uVar26;
  iVar51 = local_138._4_4_ + local_108._4_4_ * -0xa6f7d + -(uint)local_108 +
           ((int)uVar61 >> 0x15) +
           ((iVar39 - (((int)uVar40 >> 0x15) << 0x15 | uVar40 & 0x1fffff)) -
           (uint)(uVar25 < uVar30 * 0x200000)) + (uint)CARRY4(uVar49,uVar19) +
           (uint)CARRY4((uint)local_138,uVar26);
  local_128 = CONCAT44(iVar51,uVar27);
  local_e0._4_4_ = (int)((ulonglong)lVar78 >> 0x20);
  iVar15 = local_118._4_4_ * -0xf39ad;
  uVar26 = uVar9 + uVar10;
  iVar39 = iVar45 * 0x215d1 + local_100._4_4_ + (int)((ulonglong)lVar2 >> 0x20) +
           (int)((ulonglong)uVar11 * 0xfff59083 >> 0x20) + iVar17 * -0xa6f7d + -uVar11 +
           (uint)CARRY4(uVar9,uVar10);
  local_e0._0_4_ = (uint)lVar78;
  local_e0 = CONCAT44(local_118._4_4_ * 0x9fb67 + local_e0._4_4_,(uint)local_e0);
  local_108 = CONCAT44(iVar39,uVar26);
  uVar20 = (uint)local_f8 + uVar47;
  lVar2 = (uVar80 & 0xffffffff) * 0xfff0c653;
  uVar25 = (uint)lVar2;
  lVar6 = (ulonglong)uVar21 * 0xa2c13 +
          (CONCAT44(iVar63 * 0xa2c13,(param_1[5] | uVar59) >> 2) & 0xffffffff001fffff) +
          CONCAT44(local_118._4_4_ * 0x72d18 + local_e8._4_4_,(uint)local_e8);
  uVar70 = VectorAdd(local_f0,(ulonglong)(*(uint *)(param_1 + 2) >> 5 & 0x1fffff),8);
  lVar78 = (uVar80 & 0xffffffff) * 0xfff59083;
  uVar9 = (uint)lVar78;
  local_c8._4_4_ = (int)((ulonglong)uVar22 * 0x215d1 >> 0x20);
  uVar71 = VectorAdd(local_e0,CONCAT44(iVar38,(int)lVar3),8);
  local_c8._0_4_ = (uint)((ulonglong)uVar22 * 0x215d1);
  local_d0._4_4_ = (int)((ulonglong)uVar22 * 0x9fb67 >> 0x20);
  local_d0._0_4_ = (uint)((ulonglong)uVar22 * 0x9fb67);
  lVar3 = CONCAT44(iVar29 * 0x9fb67 + local_d0._4_4_,(uint)local_d0);
  local_d8._4_4_ = (int)((ulonglong)uVar22 * 0xa2c13 >> 0x20);
  local_70 = (uint)uVar69;
  iStack_6c = (int)((ulonglong)uVar69 >> 0x20);
  uVar10 = local_70 + uVar25;
  local_d8._0_4_ = (uint)((ulonglong)uVar22 * 0xa2c13);
  local_d8 = CONCAT44(iVar29 * 0xa2c13 + local_d8._4_4_,(uint)local_d8);
  uVar69 = local_d8;
  local_130._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  local_130._0_4_ = (uint)lVar1;
  local_130 = CONCAT44(local_118._4_4_ * 0x215d1 + local_130._4_4_,(uint)local_130);
  uVar19 = uVar20 + uVar9;
  iVar46 = iVar63 * 0x215d1 + local_f8._4_4_ +
           iVar18 + iVar28 + iVar46 + (uint)bVar67 +
           (int)((ulonglong)uVar11 * 0xfff0c653 >> 0x20) + iVar17 * -0xf39ad + -uVar11 +
           (uint)CARRY4(uVar24,uVar7) + (uint)CARRY4((uint)local_f8,uVar47) +
           (int)((ulonglong)lVar78 >> 0x20) + local_118._4_4_ * -0xa6f7d + iVar16 +
           (uint)CARRY4(uVar20,uVar9);
  local_118 = CONCAT44(iVar46,uVar19);
  uVar9 = (uint)local_c8 + uVar10;
  iVar15 = iVar29 * 0x215d1 + local_c8._4_4_ +
           iStack_6c + (int)((ulonglong)lVar2 >> 0x20) + iVar15 + iVar16 +
           (uint)CARRY4(local_70,uVar25) + (uint)CARRY4((uint)local_c8,uVar10);
  local_d8 = CONCAT44(iVar15,uVar9);
  local_100 = lVar6 + lVar3;
  local_138._4_4_ = (int)((ulonglong)uVar22 * 0x72d18 >> 0x20);
  uVar69 = VectorAdd(uVar69,(ulonglong)(*param_1 | uVar14),8);
  uVar73 = VectorAdd(local_130,CONCAT44(local_68._4_4_ + (int)((ulonglong)lVar5 >> 0x20),(int)lVar5)
                     ,8);
  local_138._0_4_ = (uint)((ulonglong)uVar22 * 0x72d18);
  local_138 = CONCAT44(iVar29 * 0x72d18 + local_138._4_4_,(uint)local_138);
  uVar23 = iVar15 + (uint)(0xffefffff < uVar9);
  lVar1 = lVar6 + lVar3 + 0x100000;
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  local_130._4_4_ = (int)((ulonglong)uVar22 * 0xfff0c653 >> 0x20);
  local_130._0_4_ = (uint)((ulonglong)uVar22 * 0xfff0c653);
  local_130 = CONCAT44(iVar29 * -0xf39ad + -uVar22 + local_130._4_4_,(uint)local_130);
  local_110._0_4_ = (uint)uVar69;
  local_110._4_4_ = (int)((ulonglong)uVar69 >> 0x20);
  uVar47 = iVar46 + (uint)(0xffefffff < uVar19);
  uVar20 = uVar9 + 0x100000 >> 0x15;
  uVar10 = uVar19 + 0x100000 >> 0x15;
  uVar25 = local_110._4_4_ + (uint)(0xffefffff < (uint)local_110);
  local_f8 = CONCAT44((int)uVar47 >> 0x15,uVar10 | uVar47 * 0x800);
  uVar11 = (uint)local_110 + 0x100000 >> 0x15;
  uVar24 = uVar11 | uVar25 * 0x800;
  uVar21 = uVar20 | uVar23 * 0x800;
  uVar7 = iVar39 + (uint)(0xffefffff < uVar26);
  uVar9 = (uint)lVar1 >> 0x15;
  uVar19 = uVar9 | uVar14 * 0x800;
  lVar1 = (ulonglong)uVar22 * 0xfff59083 + CONCAT44(iVar29 * -0xa6f7d + -uVar22,(int)uVar73);
  uVar70 = VectorAdd(local_138,uVar70,8);
  local_d0 = CONCAT44(((int)uVar23 >> 0x15) << 0x15 | uVar23 & 0x1fffff,uVar20 << 0x15);
  local_c8 = CONCAT44(((int)uVar14 >> 0x15) << 0x15 | uVar14 & 0x1fffff,uVar9 << 0x15);
  uVar9 = (uint)lVar1;
  uVar71 = VectorAdd(local_130,uVar71,8);
  local_e8 = CONCAT44(((int)uVar25 >> 0x15) << 0x15 | uVar25 & 0x1fffff,uVar11 << 0x15);
  uVar22 = uVar9 + uVar21;
  iVar15 = (int)((ulonglong)uVar73 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20) +
           ((int)uVar23 >> 0x15) + (uint)CARRY4(uVar9,uVar21);
  local_138 = CONCAT44(iVar15,uVar22);
  local_130._0_4_ = (uint)uVar71;
  local_130._4_4_ = (int)((ulonglong)uVar71 >> 0x20);
  uVar71 = VectorSub(local_d8,local_d0,8);
  uVar11 = (uint)local_130 + uVar19;
  local_130._4_4_ = local_130._4_4_ + ((int)uVar14 >> 0x15) + (uint)CARRY4((uint)local_130,uVar19);
  uVar9 = uVar26 + 0x100000 >> 0x15;
  local_f0._0_4_ = (uint)uVar70;
  local_f0._4_4_ = (int)((ulonglong)uVar70 >> 0x20);
  uVar14 = uVar9 | uVar7 * 0x800;
  uVar70 = VectorSub(local_100,local_c8,8);
  uVar73 = VectorAdd(CONCAT44(iVar41,(int)lVar4),local_f8,8);
  uVar74 = VectorSub(local_118,
                     CONCAT44(((int)uVar47 >> 0x15) << 0x15 | uVar47 & 0x1fffff,uVar10 << 0x15),8);
  uVar10 = (uint)local_f0 + uVar24;
  local_f0._4_4_ = local_f0._4_4_ + ((int)uVar25 >> 0x15) + (uint)CARRY4((uint)local_f0,uVar24);
  local_e0 = CONCAT44(local_130._4_4_,uVar11);
  local_f0 = CONCAT44(local_f0._4_4_,uVar10);
  uVar69 = VectorSub(uVar69,local_e8,8);
  uVar25 = uVar8 + uVar14;
  iVar46 = local_98._4_4_ +
           (int)((ulonglong)uVar12 * 0xfff59083 >> 0x20) + iVar45 * -0xa6f7d + -uVar12 +
           (uint)CARRY4((uint)local_98,uVar13) + ((int)uVar7 >> 0x15) + (uint)CARRY4(uVar8,uVar14);
  local_118 = CONCAT44(iVar46,uVar25);
  uVar26 = iVar51 + (uint)(0xffefffff < uVar27);
  uVar19 = uVar27 + 0x100000 >> 0x15;
  uVar21 = uVar19 | uVar26 * 0x800;
  local_c0 = CONCAT44(((int)uVar7 >> 0x15) << 0x15 | uVar7 & 0x1fffff,uVar9 << 0x15);
  uVar47 = iVar15 + (uint)(0xffefffff < uVar22);
  uVar30 = local_130._4_4_ + (uint)(0xffefffff < uVar11);
  local_130._0_4_ = (uint)uVar73;
  local_130._4_4_ = (int)((ulonglong)uVar73 >> 0x20);
  uVar24 = uVar22 + 0x100000 >> 0x15;
  uVar12 = local_130._4_4_ + (uint)(0xffefffff < (uint)local_130);
  uVar7 = local_f0._4_4_ + (uint)(0xffefffff < uVar10);
  uVar13 = uVar24 | uVar47 * 0x800;
  uVar8 = iVar46 + (uint)(0xffefffff < uVar25);
  uVar9 = uVar25 + 0x100000 >> 0x15;
  local_60 = (uint)uVar72;
  iStack_5c = (int)((ulonglong)uVar72 >> 0x20);
  uVar22 = uVar11 + 0x100000 >> 0x15;
  uVar25 = (uint)local_130 + 0x100000 >> 0x15;
  uVar31 = uVar22 | uVar30 * 0x800;
  uVar11 = uVar25 | uVar12 * 0x800;
  uVar14 = uVar10 + 0x100000 >> 0x15;
  uVar20 = local_60 + uVar21;
  iStack_5c = iStack_5c + ((int)uVar26 >> 0x15) + (uint)CARRY4(local_60,uVar21);
  uVar10 = uVar14 | uVar7 * 0x800;
  uVar72 = VectorSub(local_108,local_c0,8);
  local_c0 = CONCAT44((int)uVar8 >> 0x15,uVar9 | uVar8 * 0x800);
  local_108 = CONCAT44(((int)uVar47 >> 0x15) << 0x15 | uVar47 & 0x1fffff,uVar24 << 0x15);
  local_98 = CONCAT44(((int)uVar8 >> 0x15) << 0x15 | uVar8 & 0x1fffff,uVar9 << 0x15);
  local_c8._0_4_ = (uint)uVar74;
  local_c8._4_4_ = (int)((ulonglong)uVar74 >> 0x20);
  uVar74 = VectorSub(local_128,
                     CONCAT44(((int)uVar26 >> 0x15) << 0x15 | uVar26 & 0x1fffff,uVar19 << 0x15),8);
  uVar19 = uVar13 + (uint)local_c8;
  iVar46 = local_c8._4_4_ + (uint)CARRY4(uVar13,(uint)local_c8);
  local_d0._0_4_ = (uint)uVar71;
  local_d0._4_4_ = (int)((ulonglong)uVar71 >> 0x20);
  uVar71 = VectorSub(local_138,local_108,8);
  local_110._0_4_ = (uint)uVar72;
  local_110._4_4_ = (int)((ulonglong)uVar72 >> 0x20);
  uVar72 = VectorSub(local_e0,CONCAT44(((int)uVar30 >> 0x15) << 0x15 | uVar30 & 0x1fffff,
                                       uVar22 << 0x15),8);
  uVar21 = (uint)local_110 + uVar11;
  iVar16 = local_110._4_4_ + ((int)uVar12 >> 0x15) + (uint)CARRY4((uint)local_110,uVar11);
  local_d8._0_4_ = (uint)uVar70;
  local_d8._4_4_ = (int)((ulonglong)uVar70 >> 0x20);
  uVar70 = VectorSub(uVar73,CONCAT44(((int)uVar12 >> 0x15) << 0x15 | uVar12 & 0x1fffff,
                                     uVar25 << 0x15),8);
  uVar73 = VectorSub(local_f0,CONCAT44(((int)uVar7 >> 0x15) << 0x15 | uVar7 & 0x1fffff,
                                       uVar14 << 0x15),8);
  uVar74 = VectorAdd(uVar74,local_c0,8);
  uVar75 = VectorSub(local_118,local_98,8);
  uVar22 = iStack_5c + (uint)(0xffefffff < uVar20);
  uVar24 = uVar20 + 0x100000 >> 0x15;
  uVar13 = uVar24 | uVar22 * 0x800;
  iVar15 = (int)uVar22 >> 0x15;
  uVar8 = uVar20 + uVar24 * -0x200000;
  uVar14 = (uint)((ulonglong)uVar13 * 0x72d18);
  local_e8._0_4_ = (uint)uVar69;
  local_e8._4_4_ = (int)((ulonglong)uVar69 >> 0x20);
  lVar1 = (ulonglong)uVar13 * 0xa2c13 + CONCAT44(iVar15 * 0xa2c13,(uint)local_e8);
  uVar48 = local_e8._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  local_110._0_4_ = (uint)uVar73;
  local_110._4_4_ = (int)((ulonglong)uVar73 >> 0x20);
  uVar9 = (uint)lVar1;
  uVar25 = (uint)local_110 + uVar14;
  uVar11 = uVar9 >> 0x15;
  uVar12 = uVar11 | uVar48 * 0x800;
  lVar1 = (ulonglong)uVar13 * 0x9fb67 + CONCAT44(iVar15 * 0x9fb67,(uint)local_d8 + uVar10);
  uVar26 = (uint)lVar1;
  uVar23 = uVar12 + uVar25;
  uVar50 = ((int)uVar48 >> 0x15) +
           local_110._4_4_ + iVar15 * 0x72d18 + (int)((ulonglong)uVar13 * 0x72d18 >> 0x20) +
           (uint)CARRY4((uint)local_110,uVar14) + (uint)CARRY4(uVar12,uVar25);
  uVar27 = uVar23 >> 0x15;
  uVar14 = uVar27 | uVar50 * 0x800;
  uVar25 = uVar26 + uVar14;
  uVar7 = local_d8._4_4_ + ((int)uVar7 >> 0x15) + (uint)CARRY4((uint)local_d8,uVar10) +
          (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar50 >> 0x15) + (uint)CARRY4(uVar26,uVar14);
  local_130._4_4_ = (int)((ulonglong)uVar13 * 0xfff0c653 >> 0x20);
  local_110 = CONCAT44(uVar7,uVar25);
  local_130._0_4_ = (uint)((ulonglong)uVar13 * 0xfff0c653);
  local_118 = CONCAT44(((int)uVar48 >> 0x15) << 0x15 | uVar48 & 0x1fffff,uVar11 << 0x15);
  local_100._0_4_ = (uint)uVar72;
  local_100._4_4_ = (int)((ulonglong)uVar72 >> 0x20);
  uVar25 = uVar25 >> 0x15;
  uVar10 = uVar25 | uVar7 * 0x800;
  uVar14 = (uint)local_130 + (uint)local_100 + uVar10;
  uVar11 = local_130._4_4_ + iVar15 * -0xf39ad + -uVar13 +
           local_100._4_4_ + (uint)CARRY4((uint)local_130,(uint)local_100) +
           ((int)uVar7 >> 0x15) + (uint)CARRY4((uint)local_130 + (uint)local_100,uVar10);
  local_138._4_4_ = (int)((ulonglong)uVar13 * 0xfff59083 >> 0x20);
  lVar1 = (ulonglong)uVar13 * 0x215d1 + CONCAT44(iVar15 * 0x215d1,uVar31 + (uint)local_d0);
  uVar10 = (uint)lVar1;
  local_138._0_4_ = (uint)((ulonglong)uVar13 * 0xfff59083);
  local_108 = CONCAT44(((int)uVar7 >> 0x15) << 0x15 | uVar7 & 0x1fffff,uVar25 << 0x15);
  uVar69 = VectorSub(CONCAT44(uVar48,uVar9),local_118,8);
  uVar62 = uVar14 >> 0x15;
  uVar9 = uVar62 | uVar11 * 0x800;
  local_c8._0_4_ = (uint)uVar71;
  local_c8._4_4_ = (int)((ulonglong)uVar71 >> 0x20);
  uVar52 = uVar10 + uVar9;
  uVar64 = ((int)uVar30 >> 0x15) + local_d0._4_4_ + (uint)CARRY4(uVar31,(uint)local_d0) +
           (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar11 >> 0x15) + (uint)CARRY4(uVar10,uVar9);
  uVar12 = uVar14 + uVar62 * -0x200000;
  uVar71 = VectorSub(local_110,local_108,8);
  uVar26 = uVar52 >> 0x15;
  uVar9 = uVar26 | uVar64 * 0x800;
  uVar59 = (uint)local_138 + (uint)local_c8 + uVar9;
  uVar33 = local_138._4_4_ + iVar15 * -0xa6f7d + -uVar13 + local_c8._4_4_ +
           (uint)CARRY4((uint)local_138,(uint)local_c8) +
           ((int)uVar64 >> 0x15) + (uint)CARRY4((uint)local_138 + (uint)local_c8,uVar9);
  uVar53 = uVar52 + uVar26 * -0x200000;
  uVar25 = uVar59 >> 0x15;
  uVar9 = uVar25 | uVar33 * 0x800;
  uVar34 = uVar19 + uVar9;
  local_d0._0_4_ = (uint)uVar70;
  local_d0._4_4_ = (int)((ulonglong)uVar70 >> 0x20);
  uVar42 = ((int)uVar47 >> 0x15) + iVar46 + ((int)uVar33 >> 0x15) + (uint)CARRY4(uVar19,uVar9);
  uVar47 = uVar34 >> 0x15;
  uVar9 = uVar47 | uVar42 * 0x800;
  uVar31 = (uint)local_d0 + uVar9;
  uVar60 = local_d0._4_4_ + ((int)uVar42 >> 0x15) + (uint)CARRY4((uint)local_d0,uVar9);
  uVar35 = uVar34 + uVar47 * -0x200000;
  uVar30 = uVar31 >> 0x15;
  uVar9 = uVar30 | uVar60 * 0x800;
  uVar43 = uVar21 + uVar9;
  uVar54 = iVar16 + ((int)uVar60 >> 0x15) + (uint)CARRY4(uVar21,uVar9);
  uVar36 = uVar43 >> 0x15;
  uVar44 = uVar31 + uVar30 * -0x200000;
  local_d8._0_4_ = (uint)uVar75;
  local_d8._4_4_ = (int)((ulonglong)uVar75 >> 0x20);
  uVar9 = uVar36 | uVar54 * 0x800;
  uVar55 = (uint)local_d8 + uVar9;
  uVar65 = local_d8._4_4_ + ((int)uVar54 >> 0x15) + (uint)CARRY4((uint)local_d8,uVar9);
  uVar19 = uVar55 >> 0x15;
  uVar9 = uVar19 | uVar65 * 0x800;
  local_f0._0_4_ = (uint)uVar74;
  local_f0._4_4_ = (int)((ulonglong)uVar74 >> 0x20);
  uVar48 = uVar43 + uVar36 * -0x200000;
  uVar56 = (uint)local_f0 + uVar9;
  uVar66 = local_f0._4_4_ + ((int)uVar65 >> 0x15) + (uint)CARRY4((uint)local_f0,uVar9);
  uVar61 = uVar55 + uVar19 * -0x200000;
  uVar37 = uVar56 >> 0x15;
  uVar9 = uVar37 | uVar66 * 0x800;
  uVar57 = uVar8 + uVar9;
  iVar15 = ((iStack_5c - (iVar15 << 0x15 | uVar22 & 0x1fffff)) - (uint)(uVar20 < uVar24 * 0x200000))
           + ((int)uVar66 >> 0x15) + (uint)CARRY4(uVar8,uVar9);
  uVar22 = uVar57 >> 0x15;
  iVar46 = iVar15 >> 0x15;
  uVar20 = uVar22 | iVar15 * 0x800;
  uVar58 = uVar56 + uVar37 * -0x200000;
  local_128._0_4_ = (undefined4)uVar69;
  local_128._4_4_ = (int)((ulonglong)uVar69 >> 0x20);
  lVar1 = (ulonglong)uVar20 * 0xa2c13 + CONCAT44(iVar46 * 0xa2c13,(undefined4)local_128);
  local_128._4_4_ = local_128._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar9 = (uint)lVar1;
  uVar32 = (uint)((ulonglong)uVar20 * 0xfff0c653);
  local_130._4_4_ = (int)((ulonglong)uVar20 * 0x215d1 >> 0x20);
  lVar2 = (ulonglong)uVar20 * 0xfff59083 +
          CONCAT44(iVar46 * -0xa6f7d + -uVar20,uVar59 + uVar25 * -0x200000);
  local_130._0_4_ = (uint)((ulonglong)uVar20 * 0x215d1);
  uVar8 = (uint)lVar2;
  uVar24 = uVar12 + uVar32;
  uVar13 = (uint)local_130 + uVar53;
  uVar7 = uVar9 >> 0x15;
  uVar10 = uVar7 | local_128._4_4_ * 0x800;
  lVar1 = (ulonglong)uVar20 * 0x9fb67 + CONCAT44(iVar46 * 0x9fb67,(int)uVar71);
  uVar21 = (uint)lVar1;
  lVar78 = (ulonglong)uVar20 * 0x72d18 + CONCAT44(iVar46 * 0x72d18,uVar23 + uVar27 * -0x200000);
  uVar40 = (uint)lVar78;
  uVar49 = uVar40 + uVar10;
  iVar16 = ((uVar50 - (((int)uVar50 >> 0x15) << 0x15 | uVar50 & 0x1fffff)) -
           (uint)(uVar23 < uVar27 * 0x200000)) + (int)((ulonglong)lVar78 >> 0x20) +
           (local_128._4_4_ >> 0x15) + (uint)CARRY4(uVar40,uVar10);
  iVar15 = uVar9 + uVar7 * -0x200000;
  uVar9 = uVar49 >> 0x15;
  uVar7 = uVar9 | iVar16 * 0x800;
  uVar10 = uVar21 + uVar7;
  iVar16 = (int)((ulonglong)uVar71 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20) +
           (iVar16 >> 0x15) + (uint)CARRY4(uVar21,uVar7);
  *(short *)param_1 = (short)iVar15;
  uVar49 = uVar49 + uVar9 * -0x200000;
  uVar9 = uVar10 >> 0x15;
  uVar21 = uVar9 | iVar16 * 0x800;
  uVar7 = uVar24 + uVar21;
  iVar16 = ((uVar11 - (((int)uVar11 >> 0x15) << 0x15 | uVar11 & 0x1fffff)) -
           (uint)(uVar14 < uVar62 * 0x200000)) +
           (int)((ulonglong)uVar20 * 0xfff0c653 >> 0x20) + iVar46 * -0xf39ad + -uVar20 +
           (uint)CARRY4(uVar12,uVar32) + (iVar16 >> 0x15) + (uint)CARRY4(uVar24,uVar21);
  uVar11 = uVar7 >> 0x15;
  uVar10 = uVar10 + uVar9 * -0x200000;
  uVar9 = uVar11 | iVar16 * 0x800;
  uVar14 = uVar13 + uVar9;
  iVar46 = iVar46 * 0x215d1 + local_130._4_4_ +
           ((uVar64 - (((int)uVar64 >> 0x15) << 0x15 | uVar64 & 0x1fffff)) -
           (uint)(uVar52 < uVar26 * 0x200000)) + (uint)CARRY4((uint)local_130,uVar53) +
           (iVar16 >> 0x15) + (uint)CARRY4(uVar13,uVar9);
  uVar7 = uVar7 + uVar11 * -0x200000;
  uVar9 = uVar14 >> 0x15;
  uVar11 = uVar9 | iVar46 * 0x800;
  uVar12 = uVar8 + uVar11;
  iVar46 = ((uVar33 - (((int)uVar33 >> 0x15) << 0x15 | uVar33 & 0x1fffff)) -
           (uint)(uVar59 < uVar25 * 0x200000)) + (int)((ulonglong)lVar2 >> 0x20) + (iVar46 >> 0x15)
           + (uint)CARRY4(uVar8,uVar11);
  uVar8 = uVar12 >> 0x15;
  uVar14 = uVar14 + uVar9 * -0x200000;
  uVar9 = uVar8 | iVar46 * 0x800;
  uVar11 = uVar35 + uVar9;
  iVar46 = ((uVar42 - (((int)uVar42 >> 0x15) << 0x15 | uVar42 & 0x1fffff)) -
           (uint)(uVar34 < uVar47 * 0x200000)) + (iVar46 >> 0x15) + (uint)CARRY4(uVar35,uVar9);
  uVar9 = uVar11 >> 0x15;
  uVar12 = uVar12 + uVar8 * -0x200000;
  uVar8 = uVar9 | iVar46 * 0x800;
  uVar25 = uVar44 + uVar8;
  iVar46 = ((uVar60 - (((int)uVar60 >> 0x15) << 0x15 | uVar60 & 0x1fffff)) -
           (uint)(uVar31 < uVar30 * 0x200000)) + (iVar46 >> 0x15) + (uint)CARRY4(uVar44,uVar8);
  uVar11 = uVar11 + uVar9 * -0x200000;
  uVar9 = uVar25 >> 0x15 | iVar46 * 0x800;
  uVar8 = uVar48 + uVar9;
  iVar46 = ((uVar54 - (((int)uVar54 >> 0x15) << 0x15 | uVar54 & 0x1fffff)) -
           (uint)(uVar43 < uVar36 * 0x200000)) + (iVar46 >> 0x15) + (uint)CARRY4(uVar48,uVar9);
  uVar24 = uVar8 >> 0x15;
  uVar13 = uVar24 | iVar46 * 0x800;
  uVar9 = uVar61 + uVar13;
  iVar46 = ((uVar65 - (((int)uVar65 >> 0x15) << 0x15 | uVar65 & 0x1fffff)) -
           (uint)(uVar55 < uVar19 * 0x200000)) + (iVar46 >> 0x15) + (uint)CARRY4(uVar61,uVar13);
  iVar16 = uVar8 + uVar24 * -0x200000;
  uVar24 = uVar9 >> 0x15;
  uVar13 = uVar24 | iVar46 * 0x800;
  uVar8 = uVar58 + uVar13;
  uVar9 = uVar9 + uVar24 * -0x200000;
  uVar24 = uVar8 >> 0x15;
  uVar13 = (uVar24 | (((uVar66 - (uVar66 & 0x1fffff)) - (uint)(uVar56 < uVar37 * 0x200000)) +
                      (iVar46 >> 0x15) + (uint)CARRY4(uVar58,uVar13)) * 0x800) +
           uVar57 + uVar22 * -0x200000;
  uVar8 = uVar8 + uVar24 * -0x200000;
  param_1[0xf] = (byte)(uVar12 >> 0xf) | (char)uVar11 * '@';
  param_1[2] = (byte)((uint)iVar15 >> 0x10) | (char)uVar49 * ' ';
  local_90 = (byte)(uVar12 >> 7);
  param_1[0x12] = (byte)(uVar11 >> 0x12) | (char)uVar25 * '\b';
  param_1[0xe] = local_90;
  param_1[0xd] = (byte)(uVar14 >> 0x14) | (char)uVar12 * '\x02';
  param_1[10] = (byte)(uVar7 >> 0x11) | (char)uVar14 * '\x10';
  param_1[7] = (byte)(uVar10 >> 0xe) | (char)uVar7 * -0x80;
  local_d0._0_1_ = (byte)(uVar10 >> 6);
  param_1[6] = (byte)local_d0;
  local_f0._0_1_ = (byte)(uVar49 >> 3);
  param_1[3] = (byte)local_f0;
  local_e0._0_1_ = (byte)(uVar49 >> 0xb);
  param_1[4] = (byte)local_e0;
  local_b8 = (byte)(uVar7 >> 1);
  local_110._0_1_ = (byte)(uVar11 >> 2);
  param_1[5] = (byte)(uVar49 >> 0x13) | (char)uVar10 * '\x04';
  param_1[8] = local_b8;
  local_b0 = (byte)(uVar7 >> 9);
  param_1[0x10] = (byte)local_110;
  local_80._0_1_ = (byte)(uVar11 >> 10);
  param_1[9] = local_b0;
  local_a0 = (byte)(uVar14 >> 4);
  param_1[0x11] = (byte)local_80;
  param_1[0xb] = local_a0;
  local_c8._0_1_ = (byte)(uVar14 >> 0xc);
  param_1[0xc] = (byte)local_c8;
  local_108._0_1_ = (byte)(uVar25 >> 5);
  param_1[0x17] = (byte)((uint)iVar16 >> 0x10) | (char)uVar9 * ' ';
  param_1[0x1a] = (byte)(uVar9 >> 0x13) | (char)uVar8 * '\x04';
  param_1[0x13] = (byte)local_108;
  local_120._0_1_ = (byte)iVar16;
  param_1[0x1b] = (byte)(uVar8 >> 6);
  param_1[0x18] = (byte)(uVar9 >> 3);
  param_1[0x15] = (byte)local_120;
  local_138._0_1_ = (byte)(uVar25 >> 0xd);
  param_1[0x1d] = (byte)(uVar13 >> 1);
  param_1[0x1e] = (byte)(uVar13 >> 9);
  param_1[0x14] = (byte)local_138;
  local_e8._0_1_ = (byte)((uint)iVar16 >> 8);
  param_1[0x1f] = (byte)(uVar13 >> 0x11);
  param_1[0x16] = (byte)local_e8;
  param_1[0x1c] = (byte)(uVar8 >> 0xe) | (char)uVar13 * -0x80;
  local_148._0_1_ = (byte)(uVar9 >> 0xb);
  param_1[0x19] = (byte)local_148;
  return;
}
