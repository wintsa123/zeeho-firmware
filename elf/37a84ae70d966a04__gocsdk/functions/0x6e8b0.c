// 功能：实现 WebRtcNsx_NoiseEstimationNeon：处理相关业务逻辑；调用 undefined1、SUB168、VectorRoundDoubleMultiplyHighHalf、SatQ、VectorMultiply，操作全局量 LAB_0006edc0，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNsx_NoiseEstimationNeon
// 地址：0x6e8b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void WebRtcNsx_NoiseEstimationNeon(int param_1,ushort *param_2,int param_3,undefined2 *param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort *puVar9;
  ushort *puVar8;
  int *piVar10;
  short *psVar11;
  short sVar12;
  undefined2 uVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  undefined1 (*pauVar22) [16];
  undefined8 *puVar23;
  int iVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  short *local_1b0;
  int local_1ac;
  undefined8 local_178;
  undefined8 local_170;
  short local_168 [130];
  int local_64;

  local_64 = __stack_chk_guard;
  iVar15 = (int)(short)((short)*(undefined4 *)(param_1 + 0xc38) -
                       (short)*(undefined4 *)(param_1 + 0x3540));
  iVar19 = *(int *)(param_1 + 0xc30);
  if (iVar15 < 0) {
    sVar12 = -*(short *)(WebRtcNsx_kLogTable + iVar15 * -2);
  }
  else {
    sVar12 = *(short *)(WebRtcNsx_kLogTable + iVar15 * 2);
  }
  uVar26 = CONCAT44(CONCAT22(sVar12,sVar12),CONCAT22(sVar12,sVar12));
  auVar28._8_8_ = uVar26;
  auVar28._0_8_ = uVar26;
  if (iVar19 != 0) {
    puVar8 = param_2;
    pauVar21 = (undefined1 (*) [16])local_168;
    do {
      puVar9 = puVar8 + 1;
      uVar20 = (uint)*puVar8;
      if (uVar20 == 0) {
        *(short *)*pauVar21 = sVar12;
      }
      else {
        uVar16 = uVar20 << 0x10;
        if ((uVar16 & 0xff000000) == 0) {
          uVar16 = uVar20 << 0x18;
          sVar14 = 0x18;
        }
        else {
          sVar14 = 0x10;
        }
        if ((uVar16 & 0xf0000000) == 0) {
          sVar14 = sVar14 + 4;
          uVar16 = uVar20 << sVar14;
        }
        if ((uVar16 & 0xc0000000) == 0) {
          sVar14 = sVar14 + 2;
          uVar16 = uVar20 << sVar14;
        }
        if (-1 < (int)uVar16) {
          sVar14 = sVar14 + 1;
          uVar16 = uVar20 << sVar14;
        }
        *(short *)*pauVar21 =
             sVar12 + (short)((short)(*(short *)(WebRtcNsx_kLogTableFrac +
                                                ((uVar16 & 0x7fffffff) >> 0x17) * 2) +
                                     (0x1f - sVar14) * 0x100) * 0x58b9 >> 0xf);
      }
      pauVar21 = (undefined1 (*) [16])(*pauVar21 + 2);
      puVar8 = puVar9;
    } while (puVar9 != param_2 + iVar19);
  }
  local_1b0 = (short *)(param_1 + 0xb1e);
  auVar29._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar29._0_8_ = 0x3000300030003;
  auVar29 = *(undefined1 (*) [16])(auVar29 << 0x40 | auVar29);
  local_1ac = 0;
  if (*(int *)(param_1 + 0x15ac) < 200) {
    uVar13 = 0x400;
  }
  else {
    uVar13 = 0x1400;
  }
  uVar26 = CONCAT44(CONCAT22(uVar13,uVar13),CONCAT22(uVar13,uVar13));
  uVar27 = uVar26;
  do {
    auVar35._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar35._0_8_ = 0x5555555555555555;
    local_1b0 = local_1b0 + 1;
    sVar14 = *local_1b0;
    iVar15 = *(uint *)(param_1 + 0xc30) * local_1ac;
    sVar3 = *(short *)(WebRtcNsx_kCounterDiv + sVar14 * 2);
    sVar6 = sVar3 * sVar14;
    uVar1 = CONCAT44(CONCAT22(sVar3,sVar3),CONCAT22(sVar3,sVar3));
    auVar34._8_8_ = uVar1;
    auVar34._0_8_ = uVar1;
    auVar35 = VectorRoundDoubleMultiplyHighHalf
                        (*(undefined1 (*) [16])(auVar35 << 0x40 | auVar35),auVar34,2,0);
    auVar35 = SatQ(auVar35,2,0);
    uVar1 = CONCAT44(CONCAT22(sVar3,sVar3),CONCAT22(sVar3,sVar3));
    uVar31 = CONCAT44(CONCAT22(sVar6,sVar6),CONCAT22(sVar6,sVar6));
    auVar2._8_8_ = uVar31;
    auVar2._0_8_ = uVar31;
    if (*(uint *)(param_1 + 0xc30) < 8) {
      iVar19 = 0;
    }
    else {
      iVar19 = 0;
      pauVar21 = (undefined1 (*) [16])(param_1 + (iVar15 + 0x28a) * 2);
      pauVar22 = (undefined1 (*) [16])local_168;
      do {
        psVar11 = (short *)(pauVar21[0x30] + 4);
        puVar23 = &local_178;
        local_178 = uVar26;
        local_170 = uVar27;
        do {
          psVar11 = psVar11 + 1;
          uVar20 = (uint)*psVar11;
          if (0x200 < (int)uVar20) {
            if ((uVar20 & 0xff80) == 0) {
              iVar17 = 8;
            }
            else {
              iVar17 = 0;
            }
            uVar16 = uVar20 << iVar17;
            if ((uVar16 & 0xf800) == 0) {
              iVar17 = iVar17 + 4;
              uVar16 = uVar20 << iVar17;
            }
            if ((uVar16 & 0xe000) == 0) {
              iVar17 = iVar17 + 2;
              uVar16 = uVar20 << iVar17;
            }
            if ((uVar16 & 0xc000) == 0) {
              iVar17 = iVar17 + 1;
            }
            *(short *)puVar23 = (short)(0x280000 >> (0xeU - iVar17 & 0xff));
          }
          puVar23 = (undefined8 *)((int)puVar23 + 2);
        } while ((short *)(pauVar21[0x31] + 4) != psVar11);
        auVar33 = VectorMultiply(local_178,uVar1,2,0);
        uVar20 = iVar19 + 0xf;
        auVar37 = VectorMultiply(local_170,uVar1,2,0);
        iVar19 = iVar19 + 8;
        auVar34 = *pauVar21;
        auVar30 = *pauVar22;
        pauVar22 = pauVar22 + 1;
        uVar31 = VectorShiftNarrowRight(auVar33,0xe);
        auVar36 = VectorCompareGreaterThan(auVar30,auVar34,2);
        uVar32 = VectorShiftNarrowRight(auVar37,0xe);
        auVar37._8_8_ = uVar32;
        auVar37._0_8_ = uVar31;
        auVar33 = VectorRoundShiftRight(auVar37,1);
        auVar38 = VectorRoundShiftRight(auVar37,2);
        auVar37 = VectorMultiply(auVar33._0_8_,0x3000300030003,2,0);
        auVar33 = VectorMultiply(auVar33._8_8_,0x3000300030003,2,0);
        auVar39 = VectorAdd(auVar38,auVar34,2);
        auVar38._0_8_ = VectorShiftNarrowRight(auVar37,1);
        uVar31 = VectorShiftNarrowRight(auVar33,1);
        auVar38._8_8_ = uVar31;
        auVar34 = VectorSub(auVar34,auVar38,2);
        auVar34 = VectorMax(auVar34,auVar28,2,0);
        auVar34 = VectorBitwiseSelect(auVar36,auVar39,auVar34);
        *(longlong *)*pauVar21 = auVar34._0_8_;
        *(longlong *)(*pauVar21 + 8) = auVar34._8_8_;
        auVar30 = VectorAbsoluteDifference(auVar30,auVar34,2,0);
        auVar34 = *(undefined1 (*) [16])(pauVar21[0x30] + 6);
        auVar33 = VectorRoundDoubleMultiplyHighHalf(auVar34,auVar2,2,0);
        auVar33 = SatQ(auVar33,2,0);
        auVar30 = VectorCompareGreaterThan(auVar29,auVar30,2);
        auVar33 = VectorAdd(auVar35,auVar33,2);
        auVar34 = VectorBitwiseInsertIfTrue(auVar34,auVar33,auVar30);
        *(longlong *)*(undefined1 (*) [16])(pauVar21[0x30] + 6) = auVar34._0_8_;
        *(longlong *)(pauVar21[0x30] + 0xe) = auVar34._8_8_;
        pauVar21 = pauVar21 + 1;
      } while (uVar20 < *(uint *)(param_1 + 0xc30));
    }
    iVar17 = param_1 + (iVar19 + iVar15) * 2;
    psVar11 = (short *)(iVar17 + 0x81a);
    sVar4 = *psVar11;
    uVar20 = (uint)sVar4;
    if ((int)uVar20 < 0x201) {
      if (*(int *)(param_1 + 0x15ac) < 200) {
        iVar24 = 0x400;
      }
      else {
        iVar24 = 0x1400;
      }
    }
    else {
      if ((uVar20 & 0xff80) == 0) {
        iVar24 = 8;
      }
      else {
        iVar24 = 0;
      }
      uVar16 = uVar20 << iVar24;
      if ((uVar16 & 0xf800) == 0) {
        iVar24 = iVar24 + 4;
        uVar16 = uVar20 << iVar24;
      }
      if ((uVar16 & 0xe000) == 0) {
        iVar24 = iVar24 + 2;
        uVar16 = uVar20 << iVar24;
      }
      if ((uVar16 & 0xc000) == 0) {
        iVar24 = iVar24 + 1;
      }
      iVar24 = (int)(short)(0x280000 >> (0xeU - iVar24 & 0xff));
    }
    psVar18 = (short *)(iVar17 + 0x514);
    sVar5 = *psVar18;
    iVar19 = (int)*(short *)(*(undefined1 (*) [16])local_168 + iVar19 * 2);
    sVar7 = (short)(iVar24 * sVar3 >> 0xe);
    if (sVar5 < iVar19) {
      iVar17 = (int)(short)(sVar7 + 2);
      if (iVar17 < 0) {
        iVar17 = iVar17 + 3;
      }
      sVar5 = sVar5 + (short)(iVar17 >> 2);
      iVar17 = (int)sVar5;
      *psVar18 = sVar5;
    }
    else {
      sVar5 = sVar5 - (short)((((int)(short)(sVar7 + 1) / 2) * 3) / 2);
      iVar17 = (int)sVar5;
      if ((int)sVar5 < (int)sVar12) {
        iVar17 = (int)sVar12;
        sVar5 = sVar12;
      }
      *psVar18 = sVar5;
    }
    if ((iVar19 - iVar17) + 2U < 5) {
      *psVar11 = (short)(sVar3 * 0x5555 + 0x4000 >> 0xf) +
                 (short)((int)sVar4 * (int)sVar6 + 0x4000 >> 0xf);
    }
    if (sVar14 < 200) {
LAB_0006edc0:
      sVar14 = *local_1b0 + 1;
    }
    else {
      iVar19 = *(int *)(param_1 + 0x15ac);
      *local_1b0 = 0;
      if (199 < iVar19) {
        FUN_0006e780(param_1,iVar15);
        goto LAB_0006edc0;
      }
      sVar14 = 1;
    }
    local_1ac = local_1ac + 1;
    *local_1b0 = sVar14;
    if (local_1ac == 3) {
      if (*(int *)(param_1 + 0x15ac) < 200) {
        FUN_0006e780(param_1,iVar15);
      }
      if (*(int *)(param_1 + 0xc30) != 0) {
        psVar11 = (short *)(param_1 + 0xb24);
        piVar10 = (int *)(param_3 + -4);
        uVar20 = 0;
        do {
          psVar11 = psVar11 + 1;
          uVar20 = uVar20 + 1;
          piVar10 = piVar10 + 1;
          *piVar10 = (int)*psVar11;
        } while (uVar20 < *(uint *)(param_1 + 0xc30));
      }
      bVar25 = local_64 != __stack_chk_guard;
      *param_4 = (short)*(undefined4 *)(param_1 + 0x3128);
      if (bVar25) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}
