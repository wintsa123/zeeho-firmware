// 功能：处理浮点近/远频谱的延迟估计：平滑谱均值、生成二元掩码并估计有效延迟。
// 名称：WebRtc_DelayEstimatorProcessFloat
// 地址：0x8af80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_DelayEstimatorProcessFloat(void*, float*, int) */

uint WebRtc_DelayEstimatorProcessFloat(void *param_1,float *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  int iVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  uint uVar24;
  float *pfVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  int iStack_30;
  uint uStack_2c;

  if ((param_2 == (float *)0x0 || param_1 == (void *)0x0) || (*(int *)((int)param_1 + 8) != param_3)
     ) {
    return 0xffffffff;
  }
  iVar18 = *(int *)param_1;
  if (*(int *)((int)param_1 + 4) == 0) {
    pfVar17 = param_2 + 0xc;
    pfVar25 = (float *)(iVar18 + 0x30);
    do {
      fVar28 = *pfVar17;
      pfVar17 = pfVar17 + 1;
      pfVar8 = pfVar25 + 1;
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar28 < 0.0) << 0x1f | (uint)(fVar28 == 0.0) << 0x1e;
      in_fpscr = uVar7 | (uint)NAN(fVar28) << 0x1c;
      bVar3 = (byte)(uVar7 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        *pfVar25 = fVar28 * 0.5;
        *(undefined4 *)((int)param_1 + 4) = 1;
      }
      pfVar25 = pfVar8;
    } while (pfVar8 != (float *)(iVar18 + 0xb0));
  }
  pfVar17 = param_2 + 0xc;
  pfVar25 = (float *)(iVar18 + 0x30);
  uVar19 = 0;
  uVar7 = 0;
  do {
    uVar14 = uVar19 & 0xff;
    uVar19 = uVar19 + 1;
    fVar30 = *pfVar25 + (*pfVar17 - *pfVar25) * 0.015625;
    *pfVar25 = fVar30;
    pfVar25 = pfVar25 + 1;
    fVar28 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    uVar12 = in_fpscr & 0xfffffff | (uint)(fVar28 < fVar30) << 0x1f |
             (uint)(fVar28 == fVar30) << 0x1e;
    in_fpscr = uVar12 | (uint)(NAN(fVar28) || NAN(fVar30)) << 0x1c;
    bVar3 = (byte)(uVar12 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar7 = uVar7 | 1 << uVar14;
    }
  } while (uVar19 != 0x20);
  piVar5 = *(int **)((int)param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x1aa,"int WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator*, uint32_t)");
  }
  if (1 < piVar5[3]) {
    memmove((void *)(piVar5[2] + 4),(void *)piVar5[2],(piVar5[3] + -1) * 4);
    puVar11 = (uint *)piVar5[2];
    *puVar11 = uVar7;
    uVar7 = puVar11[piVar5[3] + 0x3fffffff];
  }
  piVar9 = (int *)piVar5[0xd];
  puVar6 = (undefined8 *)piVar5[1];
  pauVar20 = (undefined1 (*) [16])piVar9[1];
  uVar19 = piVar9[2];
  if ((int)uVar19 < 1) {
LAB_0008bb4a:
    iVar15 = piVar5[7];
    iVar21 = -0x4000;
    iVar18 = 0x4000;
    uVar7 = 0xffffffff;
    iVar10 = piVar5[5] + 1;
    piVar5[5] = iVar10;
    uVar12 = uVar19;
joined_r0x0008bb6a:
    if (iVar15 == 0) goto LAB_0008b75a;
    uStack_2c = 0;
  }
  else {
    uVar12 = (int)pauVar20 + (0xf - (int)puVar6);
    bVar27 = 0x1d < uVar12;
    bVar26 = uVar12 == 0x1e;
    if (0x1e < uVar12) {
      bVar27 = 1 < uVar19 - 1;
      bVar26 = uVar19 - 1 == 2;
    }
    if (!bVar27 || bVar26) {
      puVar11 = (uint *)((int)puVar6 + -4);
      pauVar22 = pauVar20;
      do {
        puVar4 = *pauVar22;
        uVar12 = *(uint *)*pauVar22 ^ uVar7;
        uVar12 = uVar12 - ((uVar12 >> 2 & 0x49249249) + (uVar12 >> 1 & 0xdb6db6db));
        uVar12 = uVar12 + (uVar12 >> 3) & 0xc71c71c7;
        uVar12 = uVar12 + (uVar12 >> 6);
        puVar11 = puVar11 + 1;
        *puVar11 = uVar12 + (uVar12 >> 0xc) + (uVar12 >> 0x18) & 0x3f;
        pauVar22 = (undefined1 (*) [16])(puVar4 + 4);
      } while ((undefined1 (*) [16])(*pauVar20 + uVar19 * 4) != (undefined1 (*) [16])(puVar4 + 4));
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x3f0000003f;
      auVar2._8_8_ = CONCAT44(uVar7,uVar7);
      auVar2._0_8_ = CONCAT44(uVar7,uVar7);
      puVar13 = puVar6;
      pauVar22 = pauVar20;
      do {
        auVar33 = *pauVar22;
        pauVar22 = pauVar22 + 1;
        auVar33 = auVar33 ^ auVar2;
        auVar34 = VectorUnsignedFixedToFloat(auVar33,2);
        auVar37 = VectorUnsignedFixedToFloat(auVar33,1);
        auVar36._8_8_ = 0x4924924949249249;
        auVar36._0_8_ = 0x4924924949249249;
        auVar35._8_8_ = 0xdb6db6dbdb6db6db;
        auVar35._0_8_ = 0xdb6db6dbdb6db6db;
        auVar35 = VectorAdd(auVar34 & auVar36,auVar37 & auVar35,4);
        auVar33 = VectorSub(auVar33,auVar35,4);
        auVar35 = VectorUnsignedFixedToFloat(auVar33,3);
        auVar35 = VectorAdd(auVar35,auVar33,4);
        auVar33._8_8_ = 0xc71c71c7c71c71c7;
        auVar33._0_8_ = 0xc71c71c7c71c71c7;
        auVar36 = VectorUnsignedFixedToFloat(auVar35 & auVar33,6);
        auVar35 = VectorAdd(auVar36,auVar35 & auVar33,4);
        auVar33 = VectorUnsignedFixedToFloat(auVar35,0x18);
        auVar36 = VectorUnsignedFixedToFloat(auVar35,0xc);
        auVar33 = VectorAdd(auVar33,auVar36,4);
        auVar33 = VectorAdd(auVar33,auVar35,4);
        auVar33 = auVar33 & *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        *puVar13 = auVar33._0_8_;
        puVar13[1] = auVar33._8_8_;
        puVar13 = puVar13 + 2;
      } while (puVar6 + (uVar19 >> 2) * 2 != puVar13);
      uVar12 = uVar19 & 0xfffffffc;
      if ((uVar19 & 3) != 0) {
        uVar14 = *(uint *)(*pauVar20 + uVar12 * 4) ^ uVar7;
        uVar14 = uVar14 - ((uVar14 >> 2 & 0x49249249) + (uVar14 >> 1 & 0xdb6db6db));
        uVar14 = uVar14 + (uVar14 >> 3) & 0xc71c71c7;
        uVar14 = uVar14 + (uVar14 >> 6);
        *(uint *)((int)puVar6 + uVar12 * 4) = uVar14 + (uVar14 >> 0x18) + (uVar14 >> 0xc) & 0x3f;
        if ((int)(uVar12 + 1) < (int)uVar19) {
          iVar18 = uVar12 * 4 + 4;
          uVar14 = *(uint *)(*pauVar20 + iVar18) ^ uVar7;
          uVar14 = uVar14 - ((uVar14 >> 2 & 0x49249249) + (uVar14 >> 1 & 0xdb6db6db));
          uVar14 = uVar14 + (uVar14 >> 3) & 0xc71c71c7;
          uVar14 = uVar14 + (uVar14 >> 6);
          *(uint *)((int)puVar6 + iVar18) = uVar14 + (uVar14 >> 0xc) + (uVar14 >> 0x18) & 0x3f;
          if ((int)(uVar12 + 2) < (int)uVar19) {
            iVar18 = uVar12 * 4 + 8;
            uVar7 = uVar7 ^ *(uint *)(*pauVar20 + iVar18);
            uVar7 = uVar7 - ((uVar7 >> 2 & 0x49249249) + (uVar7 >> 1 & 0xdb6db6db));
            uVar7 = uVar7 + (uVar7 >> 3) & 0xc71c71c7;
            uVar7 = uVar7 + (uVar7 >> 6);
            *(uint *)((int)puVar6 + iVar18) = uVar7 + (uVar7 >> 0xc) + (uVar7 >> 0x18) & 0x3f;
          }
        }
      }
    }
    uVar19 = piVar9[2];
    if ((int)uVar19 < 1) goto LAB_0008bb4a;
    iVar18 = *piVar9;
    iVar21 = 0;
    do {
      while( true ) {
        iVar10 = *(int *)(iVar18 + iVar21 * 4);
        iVar15 = iVar21 * 4;
        if (iVar10 < 1) break;
        iVar18 = iVar21 * 4;
        iVar21 = iVar21 + 1;
        WebRtc_MeanEstimatorFix
                  (*(int *)((int)puVar6 + iVar18) << 9,0xd - (iVar10 * 3 >> 4),
                   (int *)(iVar15 + *piVar5));
        uVar19 = ((int *)piVar5[0xd])[2];
        if ((int)uVar19 <= iVar21) goto LAB_0008b6f6;
        iVar18 = *(int *)piVar5[0xd];
        puVar6 = (undefined8 *)piVar5[1];
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)uVar19);
LAB_0008b6f6:
    if ((int)uVar19 < 1) goto LAB_0008bb4a;
    iVar21 = 0;
    uVar12 = 0;
    iVar18 = 0x4000;
    piVar9 = (int *)(*piVar5 + -4);
    uVar7 = 0xffffffff;
    do {
      piVar9 = piVar9 + 1;
      iVar10 = *piVar9;
      if (iVar10 < iVar18) {
        uVar7 = uVar12;
        iVar18 = iVar10;
      }
      else {
      }
      uVar12 = uVar12 + 1;
      if (iVar21 < iVar10) {
        iVar21 = iVar10;
      }
    } while (uVar19 != uVar12);
    iVar15 = piVar5[4];
    iVar21 = iVar21 - iVar18;
    bVar27 = SBORROW4(iVar21,0xb00);
    iVar10 = iVar21 + -0xb00;
    bVar26 = iVar21 == 0xb00;
    if (0xb00 < iVar21) {
      bVar27 = SBORROW4(iVar15,0x2200);
      iVar10 = iVar15 + -0x2200;
      bVar26 = iVar15 == 0x2200;
    }
    if (bVar26 || iVar10 < 0 != bVar27) {
      iVar10 = piVar5[5] + 1;
      piVar5[5] = iVar10;
      if (0x400 < iVar21) goto LAB_0008b7b6;
LAB_0008b750:
      iVar15 = piVar5[7];
      goto joined_r0x0008bb6a;
    }
    iVar23 = iVar18 + 0x400;
    iVar10 = piVar5[5] + 1;
    piVar5[5] = iVar10;
    if (iVar23 < 0x2200) {
      iVar23 = 0x2200;
    }
    if (iVar23 < iVar15) {
      piVar5[4] = iVar23;
      iVar15 = iVar23;
    }
LAB_0008b7b6:
    if (iVar15 < iVar10) {
      iVar15 = iVar10;
    }
    if (iVar15 <= iVar18) goto LAB_0008b750;
    if (piVar5[7] == 0) goto LAB_0008b7ca;
    uStack_2c = 1;
  }
  uVar19 = piVar5[6];
  if ((int)uVar7 < (int)uVar19) {
    iVar15 = 10;
  }
  else {
    iVar15 = 1000;
  }
  fVar28 = (float)VectorSignedFixedToFloat(iVar21,0x20,0xe);
  pfVar25 = (float *)piVar5[0xb];
  if (piVar5[8] == uVar7) {
    fVar30 = pfVar25[uVar7];
    iStack_30 = piVar5[10] + 1;
    piVar5[10] = iStack_30;
    fVar30 = fVar28 + fVar30;
    uVar14 = in_fpscr & 0xfffffff | (uint)(fVar30 < 3000.0) << 0x1f |
             (uint)(fVar30 == 3000.0) << 0x1e;
    bVar3 = (byte)(uVar14 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar30)) {
      fVar30 = 3000.0;
    }
    pfVar25[uVar7] = fVar30;
    fVar30 = fVar28;
    if (iStack_30 < iVar15) goto LAB_0008b8be;
  }
  else {
    pfVar17 = pfVar25 + uVar7;
    piVar5[8] = uVar7;
    piVar5[10] = 1;
    fVar30 = fVar28 + *pfVar17;
    uVar14 = in_fpscr & 0xfffffff | (uint)(fVar30 < 3000.0) << 0x1f |
             (uint)(fVar30 == 3000.0) << 0x1e;
    bVar3 = (byte)(uVar14 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(fVar30)) {
      *pfVar17 = fVar30;
      iStack_30 = 1;
    }
    else {
      *pfVar17 = 3000.0;
      iStack_30 = 1;
    }
LAB_0008b8be:
    fVar30 = (float)VectorSignedFixedToFloat(*(int *)(*piVar5 + piVar5[9] * 4) - iVar18,0x20,0xe);
  }
  if (0 < (int)uVar12) {
    uVar24 = uVar19 - 2;
    if ((int)uVar24 < 1) {
      uVar16 = 0;
    }
    else {
      if ((int)uVar12 <= (int)uVar24) {
        uVar24 = uVar12;
      }
      uVar16 = 0;
      pfVar17 = pfVar25;
      do {
        while( true ) {
          fVar29 = fVar28;
          if ((int)uVar16 < (int)(uVar7 - 2)) {
            fVar31 = *pfVar17;
          }
          else if ((int)(uVar7 + 1) < (int)uVar16) {
            fVar31 = *pfVar17;
          }
          else {
            fVar31 = *pfVar17;
            fVar29 = fVar28 * 0.0;
          }
          uVar16 = uVar16 + 1;
          fVar31 = fVar31 - (fVar30 * 0.0 + fVar29);
          uVar14 = uVar14 & 0xfffffff;
          if (fVar31 < 0.0) break;
          *pfVar17 = fVar31;
          pfVar17 = pfVar17 + 1;
          if ((int)uVar24 <= (int)uVar16) goto LAB_0008b92c;
        }
        *pfVar17 = 0.0;
        pfVar17 = pfVar17 + 1;
      } while ((int)uVar16 < (int)uVar24);
LAB_0008b92c:
      if ((int)uVar12 <= (int)uVar16) goto LAB_0008b986;
    }
    pfVar17 = pfVar25 + uVar16;
    do {
      while( true ) {
        uVar24 = (uint)((int)uVar16 <= (int)(uVar19 + 1));
        if (uVar16 == uVar7) {
          uVar24 = 0;
        }
        fVar29 = (float)VectorSignedToFloat(uVar24,(byte)(uVar14 >> 0x16) & 3);
        if (((int)uVar16 < (int)(uVar7 - 2)) || ((int)(uVar7 + 1) < (int)uVar16)) {
          fVar32 = *pfVar17;
          fVar31 = fVar28;
          if (uVar24 != 0) {
            fVar31 = fVar28 * 0.0;
          }
        }
        else {
          fVar32 = *pfVar17;
          fVar31 = fVar28 * 0.0;
        }
        uVar16 = uVar16 + 1;
        fVar32 = fVar32 - (fVar31 + fVar30 * fVar29);
        uVar14 = uVar14 & 0xfffffff;
        if (fVar32 < 0.0) break;
        *pfVar17 = fVar32;
        pfVar17 = pfVar17 + 1;
        if ((int)uVar12 <= (int)uVar16) goto LAB_0008b986;
      }
      *pfVar17 = 0.0;
      pfVar17 = pfVar17 + 1;
    } while ((int)uVar16 < (int)uVar12);
  }
LAB_0008b986:
  iVar21 = uVar7 - uVar19;
  fVar28 = pfVar25[piVar5[9]];
  if (iVar21 < 0x20) {
    if (iVar21 < 0) {
      fVar30 = (float)VectorSignedToFloat(iVar21,(byte)(uVar14 >> 0x16) & 3);
      fVar30 = -fVar30 * 0.05 + 0.25;
      if (fVar30 <= 1.0) goto LAB_0008bb00;
    }
  }
  else {
    fVar30 = (float)VectorSignedToFloat(iVar21 + -0x20,(byte)(uVar14 >> 0x16) & 3);
    fVar30 = -fVar30 * 0.05 + 1.0;
    if (0.5 < fVar30) {
LAB_0008bb00:
      fVar28 = fVar28 * fVar30;
    }
    else {
      fVar28 = fVar28 * 0.5;
    }
  }
  if (fVar28 <= 1.5) {
    fVar28 = 1.5;
  }
  if (10 < iStack_30 && fVar28 <= pfVar25[uVar7]) {
    if ((float)piVar5[0xc] < pfVar25[uVar7]) goto LAB_0008b7ca;
    uStack_2c = uStack_2c | uVar19 >> 0x1f;
  }
  else if (-1 < (int)uVar19) goto LAB_0008b75a;
  if (uStack_2c != 0) {
LAB_0008b7ca:
    if (piVar5[6] != uVar7) {
      pfVar25 = (float *)(piVar5[0xb] + uVar7 * 4);
      fVar28 = *pfVar25;
      pfVar17 = (float *)(piVar5[0xb] + piVar5[9] * 4);
      if (250.0 < fVar28) {
        fVar28 = 250.0;
      }
      piVar5[0xc] = (int)fVar28;
      fVar28 = *pfVar25;
      if (fVar28 < *pfVar17) {
        *pfVar17 = fVar28;
      }
    }
    piVar5[6] = uVar7;
    if (iVar18 < iVar10) {
      piVar5[5] = iVar18;
    }
    piVar5[9] = uVar7;
    return uVar7;
  }
LAB_0008b75a:
  return piVar5[6];
}
