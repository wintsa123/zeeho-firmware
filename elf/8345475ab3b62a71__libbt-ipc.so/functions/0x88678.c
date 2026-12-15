// 功能：执行噪声抑制核心处理：对近端/参考帧做加窗、实数 DFT、噪声估计、语音概率计算、谱增益抑制与逆 DFT 输出。
// 名称：WebRtcNs_ProcessCore
// 地址：0x88678
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcNs_ProcessCore
          (NSinst_t_ *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
          undefined2 *param_4,undefined2 *param_5)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined2 uVar7;
  undefined1 (*pauVar8) [16];
  undefined2 *puVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  float *pfVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  NSinst_t_ *pNVar20;
  float *pfVar21;
  size_t sVar22;
  NSinst_t_ *pNVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  NSinst_t_ *pNVar27;
  float *pfVar28;
  char cVar29;
  longlong lVar30;
  uint in_fpscr;
  float fVar31;
  float extraout_s8;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  ulonglong uVar45;
  float fVar46;
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int local_1fb0;
  int local_1f9c;
  float *local_1f7c;
  float local_1f78 [129];
  float afStack_1d74 [130];
  float local_1b6c [129];
  float local_1968 [129];
  float local_1764 [129];
  float local_1560 [129];
  float local_135c [129];
  float local_1158 [129];
  float local_f54 [129];
  undefined8 local_d50 [4];
  undefined1 auStack_d30 [608];
  float local_ad0 [160];
  float local_850 [256];
  float local_450 [257];

  memset(local_1158,0,0x204);
  if (*(int *)(param_1 + 0xfa4) != 1) {
    return 0xffffffff;
  }
  if (*(int *)param_1 == 32000) {
    if (param_3 == (undefined1 (*) [16])0x0) {
      return 0xffffffff;
    }
    uVar14 = *(uint *)(param_1 + 0x18);
    uVar4 = uVar14 & ~((int)uVar14 >> 0x20);
    if ((int)uVar14 < 0) {
      uVar4 = uVar14 + 3;
    }
    local_1f9c = (int)uVar4 >> 2;
    bVar2 = true;
  }
  else {
    bVar2 = false;
    local_1f9c = 1;
  }
  uVar4 = *(uint *)(param_1 + 8);
  iVar13 = *(int *)(param_1 + 0x23e8);
  if (0 < (int)uVar4) {
    if (uVar4 - 1 < 7) {
      uVar14 = 0;
    }
    else {
      pauVar8 = param_2;
      puVar17 = auStack_d30;
      do {
        auVar48 = *pauVar8;
        pauVar8 = pauVar8 + 1;
        auVar49 = VectorCopyLong(auVar48._0_8_,2,0);
        auVar48 = VectorCopyLong(auVar48._8_8_,2,0);
        auVar49 = FixedToFP(auVar49,0,0,0,0x20);
        auVar48 = FixedToFP(auVar48,0,0,0,0x20);
        *(longlong *)(puVar17 + -0x20) = auVar49._0_8_;
        *(longlong *)(puVar17 + -0x18) = auVar49._8_8_;
        *(longlong *)(puVar17 + -0x10) = auVar48._0_8_;
        *(longlong *)(puVar17 + -8) = auVar48._8_8_;
        puVar17 = puVar17 + 0x20;
      } while (pauVar8 != param_2 + (uVar4 >> 3));
      uVar14 = uVar4 & 0xfffffff8;
      if ((uVar4 & 7) == 0) goto LAB_000887d2;
    }
    uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2),(byte)(in_fpscr >> 0x16) & 3
                                );
    *(undefined4 *)((int)local_d50 + uVar14 * 4) = uVar37;
    if ((int)(uVar14 + 1) < (int)uVar4) {
      uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2 + 2),
                                   (byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)((int)local_d50 + (uVar14 + 1) * 4) = uVar37;
      if ((int)(uVar14 + 2) < (int)uVar4) {
        uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2 + 4),
                                     (byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)((int)local_d50 + (uVar14 + 2) * 4) = uVar37;
        if ((int)(uVar14 + 3) < (int)uVar4) {
          uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2 + 6),
                                       (byte)(in_fpscr >> 0x16) & 3);
          *(undefined4 *)((int)local_d50 + (uVar14 + 3) * 4) = uVar37;
          if ((int)(uVar14 + 4) < (int)uVar4) {
            uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2 + 8),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)((int)local_d50 + (uVar14 + 4) * 4) = uVar37;
            if ((int)(uVar14 + 5) < (int)uVar4) {
              uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2 + 10),
                                           (byte)(in_fpscr >> 0x16) & 3);
              *(undefined4 *)((int)local_d50 + (uVar14 + 5) * 4) = uVar37;
              if ((int)(uVar14 + 6) < (int)uVar4) {
                uVar37 = VectorSignedToFloat((int)*(short *)(*param_2 + uVar14 * 2 + 0xc),
                                             (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)((int)local_d50 + (uVar14 + 6) * 4) = uVar37;
              }
            }
          }
        }
      }
    }
  }
LAB_000887d2:
  pNVar20 = param_1 + 0x24;
  sVar22 = (*(int *)(param_1 + 0x14) - uVar4) * 4;
  memcpy(pNVar20,pNVar20 + uVar4 * 4,sVar22);
  memcpy(pNVar20 + sVar22,local_d50,uVar4 * 4);
  if (bVar2) {
    uVar4 = *(uint *)(param_1 + 8);
    if (0 < (int)uVar4) {
      if (uVar4 - 1 < 7) {
        uVar14 = 0;
      }
      else {
        pauVar8 = param_3;
        puVar17 = auStack_d30;
        do {
          auVar48 = *pauVar8;
          pauVar8 = pauVar8 + 1;
          auVar49 = VectorCopyLong(auVar48._0_8_,2,0);
          auVar48 = VectorCopyLong(auVar48._8_8_,2,0);
          auVar49 = FixedToFP(auVar49,0,0,0,0x20);
          auVar48 = FixedToFP(auVar48,0,0,0,0x20);
          *(longlong *)(puVar17 + -0x20) = auVar49._0_8_;
          *(longlong *)(puVar17 + -0x18) = auVar49._8_8_;
          *(longlong *)(puVar17 + -0x10) = auVar48._0_8_;
          *(longlong *)(puVar17 + -8) = auVar48._8_8_;
          puVar17 = puVar17 + 0x20;
        } while (param_3 + (uVar4 >> 3) != pauVar8);
        uVar14 = uVar4 & 0xfffffff8;
        if ((uVar4 & 7) == 0) goto LAB_00088bc0;
      }
      uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2),
                                   (byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)((int)local_d50 + uVar14 * 4) = uVar37;
      if ((int)(uVar14 + 1) < (int)uVar4) {
        uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2 + 2),
                                     (byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)((int)local_d50 + (uVar14 + 1) * 4) = uVar37;
        if ((int)(uVar14 + 2) < (int)uVar4) {
          uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2 + 4),
                                       (byte)(in_fpscr >> 0x16) & 3);
          *(undefined4 *)((int)local_d50 + (uVar14 + 2) * 4) = uVar37;
          if ((int)(uVar14 + 3) < (int)uVar4) {
            uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2 + 6),
                                         (byte)(in_fpscr >> 0x16) & 3);
            *(undefined4 *)((int)local_d50 + (uVar14 + 3) * 4) = uVar37;
            if ((int)(uVar14 + 4) < (int)uVar4) {
              uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2 + 8),
                                           (byte)(in_fpscr >> 0x16) & 3);
              *(undefined4 *)((int)local_d50 + (uVar14 + 4) * 4) = uVar37;
              if ((int)(uVar14 + 5) < (int)uVar4) {
                uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2 + 10),
                                             (byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)((int)local_d50 + (uVar14 + 5) * 4) = uVar37;
                if ((int)(uVar14 + 6) < (int)uVar4) {
                  uVar37 = VectorSignedToFloat((int)*(short *)(*param_3 + uVar14 * 2 + 0xc),
                                               (byte)(in_fpscr >> 0x16) & 3);
                  *(undefined4 *)((int)local_d50 + (uVar14 + 6) * 4) = uVar37;
                }
              }
            }
          }
        }
      }
    }
LAB_00088bc0:
    sVar22 = (*(int *)(param_1 + 0x14) - uVar4) * 4;
    pvVar3 = memcpy(param_1 + 0x5f90,param_1 + 0x5f90 + uVar4 * 4,sVar22);
    memcpy((void *)((int)pvVar3 + sVar22),local_d50,uVar4 * 4);
  }
  iVar19 = *(int *)(param_1 + 0x10);
  if (iVar19 == 0) {
    iVar19 = *(int *)(param_1 + 0x14);
    if (0 < iVar19) {
      pfVar16 = *(float **)(param_1 + 0x20);
      fVar38 = 0.0;
      pfVar21 = local_850;
      pfVar12 = pfVar16 + iVar19;
      pfVar6 = pfVar21;
      do {
        fVar35 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        fVar39 = *(float *)pNVar20;
        pNVar20 = pNVar20 + 4;
        fVar35 = fVar35 * fVar39;
        fVar38 = fVar38 + fVar35 * fVar35;
        *pfVar6 = fVar35;
        pfVar6 = pfVar6 + 1;
      } while (pfVar12 != pfVar16);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar38 != 0.0) {
        *(int *)(param_1 + 0x23e4) = *(int *)(param_1 + 0x23e4) + 1;
        pfVar12 = local_450;
        WebRtc_rdft(iVar19,1,pfVar21,(int *)(param_1 + 0x1fe4),(float *)(param_1 + 0x21e4));
        pfVar6 = afStack_1d74 + 1;
        iVar18 = *(int *)(param_1 + 0x18);
        iVar5 = iVar18 + -1;
        iVar19 = *(int *)(param_1 + 0x23e4);
        local_450[0] = local_850[0];
        local_1f78[0] = 0.0;
        afStack_1d74[1] = ABS(local_850[0]) + 1.0;
        fVar35 = ABS(local_850[1]) + 1.0;
        pfVar12[iVar5] = local_850[1];
        local_1f78[iVar5] = 0.0;
        pfVar6[iVar5] = fVar35;
        fVar39 = local_450[0];
        fVar44 = fVar35 + afStack_1d74[1];
        fVar40 = local_850[1] * local_850[1] + local_450[0] * local_450[0];
        if (iVar19 < 0x32) {
          *(float *)(param_1 + 0x2c50) = *(float *)(param_1 + 0x2c50) + afStack_1d74[1];
          fVar34 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(param_1 + iVar18 * 4 + 0x2c4c) =
               *(float *)(param_1 + iVar18 * 4 + 0x2c4c) + fVar35;
          fVar35 = logf(fVar34);
          fVar34 = logf(afStack_1d74[*(int *)(param_1 + 0x18)]);
          iVar18 = *(int *)(param_1 + 0x18);
          uVar45 = CONCAT44(fVar35 * fVar35,fVar44);
          fVar46 = fVar34 * fVar35;
          uVar47 = CONCAT44(fVar34,fVar35);
        }
        else {
          fVar46 = 0.0;
          uVar45 = (ulonglong)(uint)fVar44;
          uVar47 = 0;
        }
        if (2 < iVar18) {
          pfVar11 = local_450;
          pfVar25 = local_1f78;
          pNVar20 = param_1 + 0x2c54;
          iVar19 = 1;
          pfVar24 = pfVar21;
          pfVar16 = pfVar6;
          do {
            pfVar25 = pfVar25 + 1;
            pfVar11 = pfVar11 + 1;
            pfVar16 = pfVar16 + 1;
            fVar35 = pfVar24[3];
            pfVar24 = pfVar24 + 2;
            fVar44 = *pfVar24;
            *pfVar25 = fVar35;
            *pfVar11 = fVar44;
            fVar35 = fVar35 * fVar35 + fVar44 * fVar44;
            in_fpscr = in_fpscr & 0xfffffff;
            fVar40 = fVar40 + fVar35;
            if (fVar35 < 0.0) {
              sqrtf(fVar35);
            }
            iVar5 = *(int *)(param_1 + 0x23e4);
            fVar35 = SQRT(fVar35) + 1.0;
            fVar34 = (float)(uVar45 >> 0x20);
            fVar44 = (float)uVar45 + fVar35;
            uVar45 = CONCAT44(fVar34,fVar44);
            *pfVar16 = fVar35;
            if ((iVar5 < 0x32) && (*(float *)pNVar20 = *(float *)pNVar20 + fVar35, 4 < iVar19)) {
              fVar35 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
              fVar35 = logf(fVar35);
              fVar31 = logf(*pfVar16);
              uVar45 = CONCAT44(fVar34 + fVar35 * fVar35,fVar44);
              fVar46 = fVar46 + fVar31 * fVar35;
              uVar47 = CONCAT44((float)((ulonglong)uVar47 >> 0x20) + fVar31,(float)uVar47 + fVar35);
            }
            iVar18 = *(int *)(param_1 + 0x18);
            iVar19 = iVar19 + 1;
            pNVar20 = pNVar20 + 4;
          } while (iVar19 < iVar18 + -1);
        }
        fVar35 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(param_1 + 0x2c48) = (float)uVar45;
        *(float *)(param_1 + 0x2c44) = fVar40 / fVar35;
        WebRtcNs_ComputeSpectralFlatness(param_1,pfVar6);
        WebRtcNs_NoiseEstimation(param_1,pfVar6,local_1b6c);
        iVar19 = *(int *)(param_1 + 0x23e4);
        if (iVar19 < 0x32) {
          iVar5 = *(int *)(param_1 + 0x18);
          fVar32 = (float)uVar47;
          pNVar20 = param_1 + 0x1fd8;
          fVar31 = *(float *)(param_1 + 0x2e54);
          fVar41 = (float)VectorSignedToFloat(iVar5 + -5,(byte)(in_fpscr >> 0x16) & 3);
          fVar44 = (float)(uVar45 >> 0x20);
          fVar33 = (float)((ulonglong)uVar47 >> 0x20);
          fVar34 = -(fVar32 * fVar32) + fVar41 * fVar44;
          fVar42 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          fVar44 = (-(fVar46 * fVar32) + fVar44 * fVar33) / fVar34;
          fVar34 = (-(fVar46 * fVar41) + fVar32 * fVar33) / fVar34;
          fVar46 = *(float *)(param_1 + 0x2c4c) + ((float)uVar45 / fVar42) * *(float *)pNVar20;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar44 < 0.0) {
            fVar44 = 0.0;
          }
          *(float *)(param_1 + 0x2c4c) = fVar46;
          *(float *)(param_1 + 0x2e54) = fVar44 + fVar31;
          if (fVar34 < 0.0) {
            fVar34 = 0.0;
          }
          else {
            in_fpscr = in_fpscr | (uint)(fVar34 < 1.0) << 0x1f | (uint)(fVar34 == 1.0) << 0x1e;
            bVar1 = (byte)(in_fpscr >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar34)) {
              fVar34 = 1.0;
            }
          }
          pNVar23 = param_1 + 0x2e58;
          fVar41 = *(float *)pNVar23;
          in_fpscr = in_fpscr & 0xfffffff;
          *(float *)pNVar23 = fVar34 + fVar41;
          if (fVar34 + fVar41 == 0.0) {
            if (0 < iVar5) {
              fVar34 = 0.0;
              fVar44 = fVar34;
              goto LAB_00088f9a;
            }
            goto LAB_00089082;
          }
          fVar34 = (float)VectorSignedToFloat(iVar19 + 1,(byte)(in_fpscr >> 0x16) & 3);
          fVar46 = expf((fVar44 + fVar31) / fVar34);
          fVar34 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x23e4) + 1,
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar44 = *(float *)pNVar23 / fVar34;
          fVar34 = fVar34 * fVar46;
          fVar46 = powf(5.0,fVar44);
          iVar5 = *(int *)(param_1 + 0x18);
          iVar19 = *(int *)(param_1 + 0x23e4);
          fVar46 = fVar34 / fVar46;
          if (0 < iVar5) {
LAB_00088f9a:
            iVar18 = iVar19 + 1;
            fVar31 = *(float *)pNVar20;
            pNVar27 = param_1 + 0x2c50;
            pfVar11 = local_1764;
            fVar42 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
            iVar26 = 0;
            iVar10 = 0x32 - iVar19;
            fVar41 = -fVar46;
            pfVar16 = local_1b6c;
            while( true ) {
              fVar36 = *(float *)pNVar27;
              pNVar27 = pNVar27 + 4;
              iVar26 = iVar26 + 1;
              fVar43 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
              fVar32 = *pfVar16;
              fVar33 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar11 = (fVar36 + fVar41 * fVar31) / (fVar36 + 0.0001);
              pfVar11 = pfVar11 + 1;
              *pfVar16 = ((fVar43 * fVar46) / fVar33 + fVar32 * fVar42) / 50.0;
              pfVar16 = pfVar16 + 1;
              if (iVar5 <= iVar26) break;
              fVar32 = *(float *)pNVar23;
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f |
                      (uint)(fVar32 == 0.0) << 0x1e;
              in_fpscr = uVar4 | (uint)NAN(fVar32) << 0x1c;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (4 < iVar26 &&
                  (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
                fVar46 = (float)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
                fVar46 = powf(fVar46,fVar44);
                iVar19 = *(int *)(param_1 + 0x23e4);
                iVar18 = iVar19 + 1;
                iVar5 = *(int *)(param_1 + 0x18);
                iVar10 = 0x32 - iVar19;
                fVar42 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
                fVar31 = *(float *)pNVar20;
                fVar46 = fVar34 / fVar46;
                fVar41 = -fVar46;
              }
            }
            goto LAB_0008907e;
          }
          if (iVar19 < 200) goto LAB_00089082;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x18);
LAB_0008907e:
          if (iVar19 < 200) {
LAB_00089082:
            fVar44 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
            fVar34 = (float)VectorSignedToFloat(iVar19 + 1,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(param_1 + 0x2a38) =
                 (fVar40 / fVar35 + *(float *)(param_1 + 0x2a38) * fVar44) / fVar34;
          }
          if (0 < iVar5) {
            pfVar24 = local_1560;
            pfVar25 = local_135c;
            memset(pfVar24,0,iVar5 * 4);
            pNVar23 = param_1 + 0x1dd4;
            pfVar28 = local_f54;
            pNVar27 = pNVar23 + iVar5 * 4;
            pNVar20 = param_1 + 0x2414;
            pfVar16 = local_1b6c;
            pfVar11 = pfVar6;
            do {
              fVar35 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              fVar40 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              fVar44 = 0.0;
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar35 < fVar40) << 0x1f |
                      (uint)(fVar35 == fVar40) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar35) || NAN(fVar40)) << 0x1c;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar44 = fVar35 / (fVar40 + 0.0001) - 1.0;
                *pfVar24 = fVar44;
                fVar44 = fVar44 * 0.01999998;
              }
              pfVar24 = pfVar24 + 1;
              fVar35 = *(float *)pNVar23;
              pNVar23 = pNVar23 + 4;
              fVar35 = (*(float *)(pNVar20 + 0x204) / (*(float *)pNVar20 + 0.0001)) * fVar35;
              *pfVar28 = fVar35;
              pfVar28 = pfVar28 + 1;
              *pfVar25 = fVar44 + fVar35 * 0.98;
              pfVar25 = pfVar25 + 1;
              pNVar20 = pNVar20 + 4;
            } while (pNVar27 != pNVar23);
          }
        }
        local_1f7c = local_135c;
        WebRtcNs_ComputeSpectralDifference(param_1,pfVar6);
        if (0 < iVar13) {
          iVar19 = *(int *)(param_1 + 0x23f4) + -1;
          *(int *)(param_1 + 0x23f4) = iVar19;
          if (0 < iVar19) {
            WebRtcNs_FeatureParameterExtraction(param_1,0);
            iVar19 = *(int *)(param_1 + 0x23f4);
          }
          if (iVar19 == 0) {
            WebRtcNs_FeatureParameterExtraction(param_1,1);
            iVar19 = *(int *)(param_1 + 0x23ec);
            *(int *)(param_1 + 0x23f4) = iVar19;
            if (iVar13 == 1) {
              iVar19 = 0x23e8;
            }
            if (iVar13 == 1) {
              *(undefined4 *)(param_1 + iVar19) = 0;
            }
            else {
              fVar40 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
              fVar35 = *(float *)(param_1 + 0x2a3c);
              *(undefined4 *)(param_1 + 0x2a3c) = 0;
              *(float *)(param_1 + 0x2a38) = (fVar35 / fVar40 + *(float *)(param_1 + 0x2a38)) * 0.5;
            }
          }
        }
        WebRtcNs_SpeechNoiseProb(param_1,local_1158,local_1f7c,local_1560);
        iVar13 = *(int *)(param_1 + 0x18);
        local_850[0] = fVar39;
        if (0 < iVar13) {
          pNVar23 = param_1 + 0x2414;
          sVar22 = iVar13 * 4;
          pNVar27 = param_1 + 0x2a40;
          pfVar16 = pfVar6;
          pNVar20 = pNVar23;
          pfVar11 = local_1b6c;
          pfVar25 = local_1158;
          fVar39 = extraout_s8;
          fVar35 = 0.9;
          do {
            fVar34 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            fVar44 = *(float *)pNVar20;
            pNVar20 = pNVar20 + 4;
            fVar40 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            in_fpscr = in_fpscr & 0xfffffff;
            bVar1 = (byte)(((uint)(fVar34 == 0.2) << 0x1e) >> 0x18);
            cVar29 = -((char)((byte)(in_fpscr >> 0x18) |
                              (byte)(((uint)(fVar34 < 0.2) << 0x1f) >> 0x18) | bVar1) >> 7);
            if (cVar29 != '\0') {
              fVar39 = *(float *)pNVar27;
            }
            fVar46 = fVar44 * fVar34 + fVar40 * (1.0 - fVar34);
            if (cVar29 != '\0') {
              fVar40 = fVar40 - fVar39;
            }
            if (cVar29 != '\0') {
              fVar39 = fVar39 + fVar40 * 0.05;
            }
            if (cVar29 != '\0') {
              *(float *)pNVar27 = fVar39;
            }
            if ((bool)(bVar1 >> 6) || (bool)cVar29 != NAN(fVar34)) {
              fVar40 = 0.9;
            }
            else {
              fVar40 = 0.99;
            }
            fVar34 = (1.0 - fVar35) * fVar46 + fVar44 * fVar35;
            if (fVar40 == fVar35) {
LAB_00089244:
              *pfVar11 = fVar34;
            }
            else {
              fVar35 = (1.0 - fVar40) * fVar46 + fVar44 * fVar40;
              uVar4 = in_fpscr | (uint)(fVar35 < fVar34) << 0x1f | (uint)(fVar35 == fVar34) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar35) || NAN(fVar34)) << 0x1c;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
              goto LAB_00089244;
              *pfVar11 = fVar35;
            }
            pfVar11 = pfVar11 + 1;
            pNVar27 = pNVar27 + 4;
            fVar35 = fVar40;
          } while (pNVar20 != pNVar23 + sVar22);
          fVar39 = *(float *)(param_1 + 0x1fd8);
          pfVar24 = local_f54;
          pfVar16 = pfVar6;
          pfVar11 = local_1968;
          pfVar25 = local_1b6c;
          do {
            while( true ) {
              fVar35 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              fVar40 = *pfVar25;
              pfVar25 = pfVar25 + 1;
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar35 < fVar40) << 0x1f |
                      (uint)(fVar35 == fVar40) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar35) || NAN(fVar40)) << 0x1c;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
              fVar35 = *pfVar24;
              pfVar24 = pfVar24 + 1;
              fVar35 = fVar35 * 0.98 + 0.0;
              *pfVar11 = fVar35 / (fVar39 + fVar35);
              pfVar11 = pfVar11 + 1;
              if (pfVar6 + iVar13 == pfVar16) goto LAB_0008930a;
            }
            fVar44 = *pfVar24;
            pfVar24 = pfVar24 + 1;
            fVar35 = fVar44 * 0.98 + (fVar35 / (fVar40 + 0.0001) - 1.0) * 0.01999998;
            *pfVar11 = fVar35 / (fVar39 + fVar35);
            pfVar11 = pfVar11 + 1;
          } while (pfVar6 + iVar13 != pfVar16);
LAB_0008930a:
          iVar19 = *(int *)(param_1 + 0x23e4);
          fVar39 = *(float *)(param_1 + 0x1fdc);
          if (iVar19 < 0x32) {
            pNVar20 = param_1 + 0x1dd4;
            pNVar27 = pNVar20 + sVar22;
            pfVar24 = local_1764;
            fVar35 = (float)VectorSignedToFloat(0x32 - iVar19,(byte)(in_fpscr >> 0x16) & 3);
            fVar40 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
            pfVar16 = local_1f78;
            pfVar11 = local_1968;
            pfVar25 = pfVar12;
            do {
              fVar34 = *pfVar24;
              fVar46 = *pfVar25;
              fVar44 = *pfVar11;
              if (*pfVar11 < fVar39) {
                *pfVar11 = fVar39;
                fVar44 = fVar39;
              }
              fVar31 = *pfVar16;
              if (1.0 < fVar44) {
                *pfVar11 = 1.0;
                fVar44 = 1.0;
              }
              if (fVar34 < fVar39) {
                fVar34 = fVar39;
              }
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar34 < 1.0) << 0x1f |
                      (uint)(fVar34 == 1.0) << 0x1e;
              in_fpscr = uVar4 | (uint)NAN(fVar34) << 0x1c;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar34 = 1.0;
              }
              *pfVar24 = fVar35 * fVar34;
              pfVar24 = pfVar24 + 1;
              fVar44 = (fVar35 * fVar34 + fVar40 * fVar44) / 50.0;
              *(float *)pNVar20 = fVar44;
              pNVar20 = pNVar20 + 4;
              *pfVar11 = fVar44;
              *pfVar25 = fVar46 * fVar44;
              pfVar25 = pfVar25 + 1;
              *pfVar16 = fVar31 * fVar44;
              pfVar16 = pfVar16 + 1;
              pfVar11 = pfVar11 + 1;
            } while (pNVar27 != pNVar20);
          }
          else {
            pNVar20 = param_1 + 0x1dd4;
            pNVar27 = pNVar20 + sVar22;
            pfVar16 = local_1f78;
            pfVar11 = local_1968;
            pfVar25 = pfVar12;
            do {
              fVar44 = *pfVar25;
              fVar40 = *pfVar16;
              fVar35 = *pfVar11;
              if (*pfVar11 < fVar39) {
                *pfVar11 = fVar39;
                fVar35 = fVar39;
              }
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar35 < 1.0) << 0x1f |
                      (uint)(fVar35 == 1.0) << 0x1e;
              in_fpscr = uVar4 | (uint)NAN(fVar35) << 0x1c;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar35 = 1.0;
                *pfVar11 = 1.0;
              }
              *(float *)pNVar20 = fVar35;
              pNVar20 = pNVar20 + 4;
              *pfVar25 = fVar35 * fVar44;
              pfVar25 = pfVar25 + 1;
              *pfVar16 = fVar35 * fVar40;
              pfVar16 = pfVar16 + 1;
              pfVar11 = pfVar11 + 1;
            } while (pNVar27 != pNVar20);
          }
          memcpy(pNVar23,local_1b6c,sVar22);
          memcpy(param_1 + 0x2618,pfVar6,sVar22);
          local_850[0] = local_450[0];
        }
        iVar19 = iVar13 + -1;
        local_850[1] = pfVar12[iVar19];
        if (1 < iVar19) {
          uVar4 = iVar13 - 2;
          local_1fb0 = 1;
          if (2 < iVar13 - 3U) {
            pfVar6 = local_850 + 2;
            do {
              pfVar16 = (float *)0x380;
              pfVar11 = (float *)0x390;
              lVar30 = 2;
              pfVar25 = pfVar6;
              while( true ) {
                *pfVar25 = *pfVar16;
                pfVar25[1] = *pfVar11;
                pfVar25 = pfVar25 + 2;
                lVar30 = lVar30 + -1;
                if (lVar30 == 0) break;
                pfVar16 = pfVar16 + 1;
                pfVar11 = pfVar11 + 1;
              }
              pfVar16 = (float *)0x388;
              pfVar11 = (float *)0x398;
              lVar30 = 2;
              while( true ) {
                *pfVar25 = *pfVar16;
                pfVar25[1] = *pfVar11;
                pfVar25 = pfVar25 + 2;
                lVar30 = lVar30 + -1;
                if (lVar30 == 0) break;
                pfVar16 = pfVar16 + 1;
                pfVar11 = pfVar11 + 1;
              }
              pfVar6 = pfVar6 + 8;
            } while (local_850 + (uVar4 >> 2) * 8 + 2 != pfVar6);
            local_1fb0 = (uVar4 & 0xfffffffc) + 1;
            if ((uVar4 & 0xfffffffc) == uVar4) goto LAB_0008946c;
          }
          fVar39 = pfVar12[local_1fb0];
          iVar13 = local_1fb0 + 1;
          local_850[local_1fb0 * 2 + 1] = local_1f78[local_1fb0];
          pfVar21[local_1fb0 * 2] = fVar39;
          if (iVar13 < iVar19) {
            fVar39 = local_1f78[iVar13];
            local_1fb0 = local_1fb0 + 2;
            pfVar21[iVar13 * 2] = pfVar12[iVar13];
            local_850[iVar13 * 2 + 1] = fVar39;
            if (local_1fb0 < iVar19) {
              fVar39 = local_1f78[local_1fb0];
              pfVar21[local_1fb0 * 2] = pfVar12[local_1fb0];
              local_850[local_1fb0 * 2 + 1] = fVar39;
            }
          }
        }
LAB_0008946c:
        WebRtc_rdft(*(int *)(param_1 + 0x14),-1,pfVar21,(int *)(param_1 + 0x1fe4),
                    (float *)(param_1 + 0x21e4));
        iVar13 = *(int *)(param_1 + 0x14);
        if (iVar13 < 1) {
          if ((*(int *)(param_1 + 0x1fe0) == 1) && (200 < *(int *)(param_1 + 0x23e4))) {
            fVar39 = 0.0;
            goto LAB_0008962c;
          }
        }
        else {
          fVar39 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
          pfVar16 = pfVar21 + iVar13;
          pfVar6 = pfVar12;
          do {
            fVar35 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar6 = (fVar35 + fVar35) / fVar39;
            pfVar6 = pfVar6 + 1;
          } while (pfVar16 != pfVar21);
          if ((*(int *)(param_1 + 0x1fe0) == 1) && (200 < *(int *)(param_1 + 0x23e4))) {
            fVar39 = 0.0;
            pfVar6 = pfVar12;
            do {
              fVar35 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              fVar39 = fVar39 + fVar35 * fVar35;
            } while (pfVar12 + iVar13 != pfVar6);
LAB_0008962c:
            fVar39 = fVar39 / (fVar38 + 1.0);
            in_fpscr = in_fpscr & 0xfffffff;
            fVar38 = SQRT(fVar39);
            if (fVar39 < 0.0) {
              sqrtf(fVar39);
              iVar13 = *(int *)(param_1 + 0x14);
            }
            uVar4 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.5) << 0x1f |
                    (uint)(fVar38 == 0.5) << 0x1e;
            bVar1 = (byte)(uVar4 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar38)) {
              fVar39 = 1.0;
            }
            else {
              fVar39 = (fVar38 - 0.5) * 1.3 + 1.0;
              fVar35 = fVar39 * fVar38;
              uVar4 = in_fpscr & 0xfffffff | (uint)(fVar35 < 1.0) << 0x1f |
                      (uint)(fVar35 == 1.0) << 0x1e;
              bVar1 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar35)) {
                fVar39 = 1.0 / fVar38;
              }
            }
            in_fpscr = uVar4 & 0xfffffff;
            if (0.5 <= fVar38) {
              fVar38 = 1.0;
            }
            else {
              fVar35 = *(float *)(param_1 + 0x1fdc);
              uVar4 = in_fpscr | (uint)(fVar35 < fVar38) << 0x1f;
              in_fpscr = uVar4 | (uint)(NAN(fVar35) || NAN(fVar38)) << 0x1c;
              if ((byte)(uVar4 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar38 = fVar35;
              }
              fVar38 = -(0.5 - fVar38) * 0.3 + 1.0;
            }
            fVar38 = (1.0 - *(float *)(param_1 + 0x2a20)) * fVar38 +
                     *(float *)(param_1 + 0x2a20) * fVar39;
            if (iVar13 < 1) goto LAB_000894e6;
          }
          else {
            fVar38 = 1.0;
          }
          pNVar20 = param_1 + 0x424;
          pfVar6 = *(float **)(param_1 + 0x20);
          iVar19 = 0;
          do {
            fVar35 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            iVar19 = iVar19 + 1;
            fVar39 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            *(float *)pNVar20 = *(float *)pNVar20 + fVar35 * fVar38 * fVar39;
            pNVar20 = pNVar20 + 4;
          } while (iVar19 < iVar13);
        }
LAB_000894e6:
        pNVar20 = param_1 + 0x424;
        iVar19 = *(int *)(param_1 + 0xc);
        iVar5 = *(int *)(param_1 + 4);
        if (iVar19 < iVar19 + iVar5) {
          memcpy(local_ad0,param_1 + (iVar19 + 0x109) * 4,iVar5 << 2);
        }
        sVar22 = (iVar13 - iVar5) * 4;
        memcpy(pNVar20,pNVar20 + iVar5 * 4,sVar22);
        memset(pNVar20 + sVar22,0,iVar5 * 4);
        iVar19 = *(int *)(param_1 + 8);
        iVar13 = *(int *)(param_1 + 4) - iVar19;
        *(int *)(param_1 + 0x10) = iVar13;
        if ((iVar19 < *(int *)(param_1 + 4)) && (0 < iVar13)) {
          memcpy(param_1 + 0x824,local_ad0 + iVar19,iVar13 * 4);
        }
        goto LAB_00088844;
      }
    }
    iVar13 = *(int *)(param_1 + 0xc);
    iVar5 = *(int *)(param_1 + 4);
    if (iVar13 < iVar5 + iVar13) {
      memcpy(local_ad0,param_1 + (iVar13 + 0x109) * 4,iVar5 << 2);
    }
    sVar22 = (iVar19 - iVar5) * 4;
    pvVar3 = memcpy(param_1 + 0x424,param_1 + 0x424 + iVar5 * 4,sVar22);
    memset((void *)((int)pvVar3 + sVar22),0,iVar5 * 4);
    iVar19 = *(int *)(param_1 + 8);
    iVar13 = *(int *)(param_1 + 4) - iVar19;
    *(int *)(param_1 + 0x10) = iVar13;
    if ((iVar19 < *(int *)(param_1 + 4)) && (0 < iVar13)) {
      memcpy(param_1 + 0x824,local_ad0 + iVar19,iVar13 * 4);
    }
    if (0 < iVar19) {
      pfVar6 = local_ad0;
      puVar9 = param_4;
      do {
        uVar7 = 0x8000;
        fVar38 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        if ((-32768.0 <= fVar38) && (uVar7 = 0x7fff, fVar38 <= 32767.0)) {
          uVar7 = (undefined2)(int)fVar38;
        }
        puVar15 = puVar9 + 1;
        *puVar9 = uVar7;
        puVar9 = puVar15;
      } while (param_4 + iVar19 != puVar15);
      if (bVar2) {
        param_1 = param_1 + 0x5f90;
        puVar9 = param_5;
        do {
          uVar7 = 0x8000;
          fVar38 = *(float *)param_1;
          param_1 = param_1 + 4;
          if ((-32768.0 <= fVar38) && (uVar7 = 0x7fff, fVar38 <= 32767.0)) {
            uVar7 = (undefined2)(int)fVar38;
          }
          puVar15 = puVar9 + 1;
          *puVar9 = uVar7;
          puVar9 = puVar15;
        } while (param_5 + iVar19 != puVar15);
      }
    }
  }
  else {
    iVar13 = *(int *)(param_1 + 8);
    if (0 < iVar13) {
      memcpy(local_ad0,param_1 + 0x824,iVar13 << 2);
    }
    pNVar20 = param_1 + 0x824;
    sVar22 = (iVar19 - iVar13) * 4;
    memcpy(pNVar20,pNVar20 + iVar13 * 4,sVar22);
    memset(pNVar20 + sVar22,0,iVar13 * 4);
    iVar19 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - iVar19;
LAB_00088844:
    if (0 < iVar19) {
      pfVar6 = local_ad0;
      puVar9 = param_4;
      do {
        uVar7 = 0x8000;
        fVar38 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        in_fpscr = in_fpscr & 0xfffffff;
        if (-32768.0 <= fVar38) {
          uVar4 = in_fpscr | (uint)(fVar38 < 32767.0) << 0x1f | (uint)(fVar38 == 32767.0) << 0x1e;
          in_fpscr = uVar4 | (uint)NAN(fVar38) << 0x1c;
          uVar7 = 0x7fff;
          bVar1 = (byte)(uVar4 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar7 = (undefined2)(int)fVar38;
          }
        }
        puVar15 = puVar9 + 1;
        *puVar9 = uVar7;
        puVar9 = puVar15;
      } while (param_4 + iVar19 != puVar15);
    }
    if (bVar2) {
      iVar13 = *(int *)(param_1 + 0x18);
      if (0 < iVar13) {
        memcpy(param_1 + 0x5d8c,local_1158,iVar13 << 2);
      }
      iVar5 = iVar13 - local_1f9c;
      iVar18 = iVar5 + -1;
      if (local_1f9c < 1) {
        fVar39 = (float)VectorSignedToFloat(local_1f9c,(byte)(in_fpscr >> 0x16) & 3);
        fVar39 = 0.0 / fVar39;
        fVar38 = fVar39;
      }
      else {
        fVar39 = 0.0;
        pNVar20 = param_1 + (iVar5 + 0x1762) * 4;
        iVar10 = iVar18;
        do {
          fVar38 = *(float *)pNVar20;
          pNVar20 = pNVar20 + 4;
          iVar10 = iVar10 + 1;
          fVar39 = fVar39 + fVar38;
        } while (iVar10 < iVar13 + -1);
        pNVar20 = param_1 + (iVar5 + 0x774) * 4;
        fVar38 = (float)VectorSignedToFloat(local_1f9c,(byte)(in_fpscr >> 0x16) & 3);
        fVar35 = 0.0;
        fVar39 = fVar39 / fVar38;
        do {
          fVar40 = *(float *)pNVar20;
          pNVar20 = pNVar20 + 4;
          iVar18 = iVar18 + 1;
          fVar35 = fVar35 + fVar40;
        } while (iVar18 < iVar13 + -1);
        fVar38 = fVar35 / fVar38;
      }
      fVar35 = tanhf(fVar39 * 2.0 + -1.0);
      fVar35 = (fVar35 + 1.0) * 0.5;
      if (0.5 <= fVar39) {
        fVar38 = fVar38 * 0.75 + fVar35 * 0.25;
      }
      else {
        fVar38 = fVar35 * 0.5 + fVar38 * 0.5;
      }
      if (fVar38 < *(float *)(param_1 + 0x1fdc)) {
        fVar38 = *(float *)(param_1 + 0x1fdc);
      }
      if (1.0 < fVar38) {
        fVar38 = 1.0;
      }
      if (0 < iVar19) {
        param_1 = param_1 + 0x5f90;
        puVar9 = param_5;
        do {
          uVar7 = 0x8000;
          fVar39 = *(float *)param_1;
          param_1 = param_1 + 4;
          fVar39 = fVar38 * fVar39;
          if ((-32768.0 <= fVar39) && (uVar7 = 0x7fff, fVar39 <= 32767.0)) {
            uVar7 = (undefined2)(int)fVar39;
          }
          puVar15 = puVar9 + 1;
          *puVar9 = uVar7;
          puVar9 = puVar15;
        } while (param_5 + iVar19 != puVar15);
      }
    }
  }
  return 0;
}
