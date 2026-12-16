// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、WebRtc_ReadBuffer、VectorSignedToFloat、memcpy、WebRtc_available_read，使用字符串 "?ProcessBlock"，并访问全局量 LAB_0002c5dc，根据条件分支处理。
// 名称：FUN_0002c4f4
// 地址：0x2c4f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0002c4f4(int param_1)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *__assertion;
  size_t __nmemb;
  float *pfVar5;
  float *pfVar6;
  short *psVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  void *pvVar15;
  float *pfVar16;
  float *pfVar17;
  undefined2 uVar18;
  float *pfVar19;
  int iVar20;
  bool bVar21;
  uint in_fpscr;
  uint uVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float *local_2268;
  float *local_2264;
  float *local_225c;
  float *local_2258;
  float *local_223c;
  double local_2228;
  double local_2220;
  int iStack_2218;
  void *local_2214;
  void *pvStack_2210;
  float local_220c [28];
  undefined1 auStack_219c [128];
  short asStack_211c [64];
  float local_209c [64];
  float local_1f9c [64];
  float local_1e9c [64];
  undefined4 local_1d9c [64];
  float local_1c9c [64];
  float local_1b9c [65];
  float local_1a98 [65];
  float local_1994 [65];
  float local_1890 [65];
  float local_178c [32];
  float local_170c [33];
  undefined4 uStack_1688;
  undefined4 local_1684;
  undefined4 local_1680 [62];
  float local_1588 [64];
  float local_1488 [64];
  float local_1388 [64];
  undefined1 auStack_1288 [520];
  undefined4 local_1080;
  undefined4 auStack_107c [63];
  undefined4 local_f80;
  undefined4 local_f78 [64];
  undefined4 local_e78;
  undefined4 auStack_e74 [63];
  undefined4 local_d78;
  undefined4 local_d74;
  undefined4 local_d70 [63];
  undefined4 local_c74;
  float local_c70 [65];
  float local_b6c [65];
  float local_a68 [64];
  undefined4 local_968;
  float local_964 [64];
  undefined4 local_864;
  float local_860 [64];
  undefined4 local_760;
  float local_75c [64];
  undefined4 local_65c;
  float local_658 [65];
  float local_554 [65];
  float local_450 [128];
  undefined4 local_250;
  float local_248 [129];
  undefined4 local_44;

  iVar11 = *(int *)(param_1 + 0x5cbc);
  iStack_2218 = 0;
  local_2214 = (void *)0x0;
  memset(local_1d9c,0,0x100);
  if (*(int *)(param_1 + 0x5cc0) == 32000) {
    WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x20),&iStack_2218,auStack_219c,0x40);
    psVar7 = (short *)(iStack_2218 + -2);
    puVar9 = local_1d9c;
    do {
      psVar7 = psVar7 + 1;
      uVar31 = VectorSignedToFloat((int)*psVar7,(byte)(in_fpscr >> 0x16) & 3);
      *puVar9 = uVar31;
      puVar9 = puVar9 + 1;
    } while (psVar7 != (short *)(iStack_2218 + 0x7e));
    memcpy((void *)(param_1 + 0x528),local_1d9c,0x100);
  }
  WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x18),&iStack_2218,auStack_219c,0x40);
  pfVar10 = local_209c;
  psVar7 = (short *)(iStack_2218 + -2);
  pfVar13 = pfVar10;
  do {
    psVar7 = psVar7 + 1;
    fVar32 = (float)VectorSignedToFloat((int)*psVar7,(byte)(in_fpscr >> 0x16) & 3);
    *pfVar13 = fVar32;
    pfVar13 = pfVar13 + 1;
  } while (psVar7 != (short *)(iStack_2218 + 0x7e));
  memcpy((void *)(param_1 + 0x128),pfVar10,0x100);
  iVar4 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x5cb0));
  if (iVar4 == 0) {
    uVar8 = 0x2b6;
    pcVar3 = "?ProcessBlock";
    __assertion = "WebRtc_available_read(aec->far_buf) > 0";
LAB_0002c5dc:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"src/modules/audio_processing/aec/aec_core.c",uVar8,pcVar3 + 1);
  }
  WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x5cb0),&local_2214,auStack_1288,1);
  memcpy(&uStack_1688,(void *)(param_1 + 0x28),0x200);
  iVar4 = 0;
  FUN_0002c3c0(&uStack_1688,local_c70,0);
  pfVar13 = (float *)(param_1 + 0x628);
  pfVar5 = local_c70;
  local_2268 = local_1b9c;
  do {
    fVar32 = ((float *)((int)local_2214 + iVar4))[0x41];
    fVar33 = *(float *)((int)local_2214 + iVar4);
    fVar32 = fVar32 * fVar32 + fVar33 * fVar33;
    *pfVar13 = fVar32 * 1.2 + *pfVar13 * 0.9;
    fVar32 = sqrtf(fVar32);
    fVar34 = *pfVar5;
    fVar33 = pfVar13[0x41];
    *local_2268 = fVar32;
    local_2268 = local_2268 + 1;
    fVar32 = pfVar5[0x41] * pfVar5[0x41] + fVar34 * fVar34;
    pfVar13[0x41] = fVar32 * 0.1 + fVar33 * 0.9;
    fVar32 = sqrtf(fVar32);
    pfVar12 = (float *)((int)local_1a98 + iVar4);
    iVar4 = iVar4 + 4;
    *pfVar12 = fVar32;
    pfVar13 = pfVar13 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar4 != 0x104);
  iVar4 = *(int *)(param_1 + 0x5cd0);
  pfVar13 = (float *)(param_1 + 0x830);
  if (0x32 < iVar4) {
    pfVar5 = (float *)(param_1 + 0x72c);
    do {
      fVar33 = *pfVar5;
      pfVar12 = pfVar5 + 1;
      fVar32 = pfVar5[0x41];
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar33 < fVar32) {
        fVar32 = fVar33 + (fVar32 - fVar33) * 0.1;
      }
      pfVar5[0x41] = fVar32 * 1.0002;
      pfVar5 = pfVar12;
    } while (pfVar12 != pfVar13);
  }
  if (iVar4 < iVar11 * 500) {
    *(int *)(param_1 + 0x5cd0) = iVar4 + 1;
    pfVar5 = pfVar13;
    do {
      fVar33 = *pfVar5;
      pfVar13 = pfVar5 + 1;
      fVar32 = pfVar5[0x41];
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar32) << 0x1f |
              (uint)(fVar33 == fVar32) << 0x1e;
      in_fpscr = uVar8 | (uint)(NAN(fVar33) || NAN(fVar32)) << 0x1c;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar33 = fVar33 * 0.001 + fVar32 * 0.999;
      }
      pfVar5[0x41] = fVar33;
      pfVar5 = pfVar13;
    } while (pfVar13 != (float *)(param_1 + 0x934));
  }
  *(float **)(param_1 + 0xa38) = pfVar13;
  if ((*(int *)(param_1 + 0x5f14) != 0) &&
     (iVar11 = WebRtc_DelayEstimatorProcessFloat
                         (*(undefined4 *)(param_1 + 0x5f18),local_1b9c,local_1a98,0x41), -1 < iVar11
     )) {
    iVar11 = param_1 + iVar11 * 4;
    *(int *)(iVar11 + 0x5de8) = *(int *)(iVar11 + 0x5de8) + 1;
  }
  pvVar15 = local_2214;
  if (*(int *)(param_1 + 0x5cac) == 0) {
    *(undefined4 *)(param_1 + 0x5cac) = 0xb;
  }
  else {
    *(int *)(param_1 + 0x5cac) = *(int *)(param_1 + 0x5cac) + -1;
  }
  memcpy((void *)(*(int *)(param_1 + 0x5cac) * 0x104 + param_1 + 0xa3c),local_2214,0x104);
  iVar11 = 1;
  memcpy((void *)(*(int *)(param_1 + 0x5cac) * 0x104 + param_1 + 0x166c),
         (void *)((int)pvVar15 + 0x104),0x104);
  memset(&local_1080,0,0x208);
  (*WebRtcAec_FilterFar)(param_1,&local_1080);
  uStack_1688 = local_1080;
  local_1684 = local_f80;
  puVar9 = auStack_107c;
  puVar14 = &uStack_1688;
  do {
    iVar11 = iVar11 + 1;
    puVar14[2] = *puVar9;
    puVar14[3] = puVar9[0x41];
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 2;
  } while (iVar11 != 0x40);
  aec_rdft_inverse_128(&uStack_1688);
  pfVar13 = local_1f9c;
  pfVar12 = local_1588;
  iVar11 = 0x40;
  pfVar5 = pfVar13;
  do {
    fVar32 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    iVar11 = iVar11 + -1;
    *pfVar5 = fVar32 * 0.015625;
    pfVar5 = pfVar5 + 1;
  } while (iVar11 != 0);
  iVar11 = 0x40;
  pfVar5 = local_1e9c;
  do {
    fVar33 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    iVar11 = iVar11 + -1;
    fVar32 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    *pfVar5 = fVar33 - fVar32;
    pfVar5 = pfVar5 + 1;
  } while (iVar11 != 0);
  memcpy((void *)(param_1 + 0x328),local_1e9c,0x100);
  memset(&uStack_1688,0,0x100);
  memcpy(local_1588,local_1e9c,0x100);
  aec_rdft_forward_128(&uStack_1688);
  local_e78 = uStack_1688;
  local_d74 = 0;
  local_c74 = 0;
  local_d78 = local_1684;
  iVar11 = 1;
  puVar9 = auStack_e74;
  puVar14 = &uStack_1688;
  do {
    iVar11 = iVar11 + 1;
    *puVar9 = puVar14[2];
    puVar9[0x41] = puVar14[3];
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 2;
  } while (iVar11 != 0x40);
  if (*(int *)(param_1 + 0x5d44) == 1) {
    FUN_0002c0fa(param_1 + 0x5d0c,&local_e78);
  }
  (*WebRtcAec_ScaleErrorSignal)(param_1,&local_e78);
  (*WebRtcAec_FilterAdaptation)(param_1,&uStack_1688,&local_e78);
  iVar20 = *(int *)(param_1 + 0x5cbc);
  __nmemb = FUN_000439a8(0x18,iVar20);
  iVar11 = FUN_000439a8(4,iVar20);
  local_220c[0] = 0.9;
  local_220c[1] = 0.1;
  local_220c[2] = 0.93;
  local_220c[3] = 0.07;
  iVar4 = *(int *)(param_1 + 0x14) + 1;
  pvStack_2210 = (void *)0x0;
  if (iVar20 * 10 == iVar4) {
    iVar4 = 0;
  }
  *(int *)(param_1 + 0x14) = iVar4;
  memset(local_450,0,0x208);
  if (*(int *)(param_1 + 0x14) == 0) {
    fVar32 = 0.0;
    *(undefined4 *)(param_1 + 0x5ca0) = 0;
    pfVar13 = (float *)(param_1 + 0x23a0);
    iVar4 = 0;
    do {
      fVar33 = 0.0;
      pfVar10 = pfVar13 + -0x41;
      pfVar5 = pfVar13 + 0x2cb;
      do {
        fVar36 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        fVar34 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar33 = fVar33 + fVar36 * fVar36 + fVar34 * fVar34;
      } while (pfVar10 != pfVar13);
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar33 < fVar32) << 0x1f |
              (uint)(fVar33 == fVar32) << 0x1e;
      in_fpscr = uVar8 | (uint)(NAN(fVar33) || NAN(fVar32)) << 0x1c;
      pfVar13 = pfVar13 + 0x41;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        *(int *)(param_1 + 0x5ca0) = iVar4;
        fVar32 = fVar33;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
  }
  iVar4 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x5cb4));
  if (iVar4 == 0) {
    uVar8 = 0x393;
    pcVar3 = "=NonLinearProcessing";
    __assertion = "WebRtc_available_read(aec->far_buf_windowed) > 0";
    goto LAB_0002c5dc;
  }
  WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x5cb4),&pvStack_2210,local_658,1);
  pvVar15 = (void *)(param_1 + 0x3f0c);
  memcpy(pvVar15,pvStack_2210,0x208);
  memcpy(local_658,(void *)(*(int *)(param_1 + 0x5ca0) * 0x208 + (int)pvVar15),0x208);
  pfVar12 = local_1488;
  local_2264 = (float *)&DAT_00044ed4;
  pfVar5 = (float *)&DAT_00044ed4;
  local_223c = (float *)&DAT_00044ed4;
  pfVar13 = pfVar12;
  puVar9 = &DAT_00044ed4;
  pfVar10 = (float *)(param_1 + 0x28);
  do {
    pfVar16 = pfVar10 + 1;
    fVar32 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar33 = (float)puVar9[0x40];
    *pfVar13 = *pfVar10 * fVar32;
    pfVar13[0x40] = pfVar10[0x40] * fVar33;
    pfVar13 = pfVar13 + 1;
    puVar9 = puVar9 + -1;
    pfVar10 = pfVar16;
  } while (pfVar16 != (float *)(param_1 + 0x128));
  aec_rdft_forward_128(pfVar12);
  pfVar13 = local_860;
  local_75c[0] = 0.0;
  local_65c = 0;
  local_860[0] = local_1488[0];
  local_760 = local_1488[1];
  iVar4 = 1;
  pfVar10 = pfVar12;
  do {
    pfVar13 = pfVar13 + 1;
    iVar4 = iVar4 + 1;
    *pfVar13 = pfVar10[2];
    pfVar13[0x41] = pfVar10[3];
    pfVar10 = pfVar10 + 2;
  } while (iVar4 != 0x40);
  pfVar13 = local_2264;
  pfVar10 = pfVar12;
  pfVar5 = local_2264;
  pfVar16 = (float *)(param_1 + 0x228);
  do {
    pfVar6 = pfVar16 + 1;
    fVar32 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    fVar33 = pfVar5[0x40];
    *pfVar10 = *pfVar16 * fVar32;
    pfVar10[0x40] = pfVar16[0x40] * fVar33;
    pfVar10 = pfVar10 + 1;
    pfVar5 = pfVar5 + -1;
    pfVar16 = pfVar6;
  } while (pfVar6 != (float *)(param_1 + 0x328));
  aec_rdft_forward_128(pfVar12);
  local_964[0] = 0.0;
  local_864 = 0;
  local_a68[0] = local_1488[0];
  local_968 = local_1488[1];
  iVar4 = 1;
  pfVar13 = local_a68 + 1;
  pfVar10 = pfVar12;
  do {
    iVar4 = iVar4 + 1;
    *pfVar13 = pfVar10[2];
    pfVar13[0x41] = pfVar10[3];
    pfVar13 = pfVar13 + 1;
    pfVar10 = pfVar10 + 2;
  } while (iVar4 != 0x40);
  fVar36 = 0.0;
  fVar33 = local_220c[(iVar20 + -1) * 2];
  fVar34 = local_220c[(iVar20 + -1) * 2 + 1];
  pfVar13 = local_658;
  pfVar10 = (float *)(param_1 + 0x576c);
  pfVar5 = (float *)(param_1 + 0x3afc);
  pfVar16 = local_a68;
  pfVar6 = local_860;
  fVar32 = fVar36;
  do {
    fVar27 = *pfVar6;
    fVar35 = pfVar6[0x41];
    fVar29 = *pfVar16;
    fVar24 = pfVar16[0x41];
    fVar25 = *pfVar13;
    fVar26 = pfVar13[0x41];
    fVar28 = fVar33 * pfVar10[0x41] + (fVar35 * fVar35 + fVar27 * fVar27) * fVar34;
    pfVar10[0x41] = fVar28;
    fVar36 = fVar36 + fVar28;
    fVar28 = fVar33 * pfVar10[0x82] + (fVar24 * fVar24 + fVar29 * fVar29) * fVar34;
    pfVar10[0x82] = fVar28;
    fVar30 = fVar26 * fVar26 + fVar25 * fVar25;
    fVar32 = fVar32 + fVar28;
    uVar8 = in_fpscr & 0xfffffff;
    uVar22 = uVar8 | (uint)(fVar30 < 15.0) << 0x1f | (uint)(fVar30 == 15.0) << 0x1e;
    in_fpscr = uVar22 | (uint)NAN(fVar30) << 0x1c;
    bVar2 = (byte)(uVar22 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar30 = 15.0;
    }
    *pfVar10 = fVar34 * fVar30 + fVar33 * *pfVar10;
    pfVar10 = pfVar10 + 1;
    *pfVar5 = fVar33 * *pfVar5 + (fVar35 * fVar24 + fVar27 * fVar29) * fVar34;
    pfVar5[1] = fVar33 * pfVar5[1] + (fVar27 * fVar24 - fVar35 * fVar29) * fVar34;
    pfVar5[0x82] = fVar33 * pfVar5[0x82] + (fVar35 * fVar26 + fVar27 * fVar25) * fVar34;
    pfVar5[0x83] = fVar33 * pfVar5[0x83] + (fVar27 * fVar26 - fVar35 * fVar25) * fVar34;
    pfVar13 = pfVar13 + 1;
    pfVar5 = pfVar5 + 2;
    pfVar16 = pfVar16 + 1;
    pfVar6 = pfVar6 + 1;
  } while (pfVar10 != (float *)(param_1 + 0x5870));
  if (*(short *)(param_1 + 0x5ca8) == 0) {
    if (fVar36 < fVar32) {
      *(undefined2 *)(param_1 + 0x5ca8) = 1;
LAB_0002cc82:
      memcpy(local_a68,local_860,0x208);
    }
  }
  else {
    fVar33 = fVar32 * 1.05;
    uVar22 = uVar8 | (uint)(fVar36 < fVar33) << 0x1f | (uint)(fVar36 == fVar33) << 0x1e;
    uVar8 = uVar22 | (uint)(NAN(fVar36) || NAN(fVar33)) << 0x1c;
    bVar2 = (byte)(uVar22 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
      if (*(short *)(param_1 + 0x5ca8) == 1) goto LAB_0002cc82;
    }
    else {
      *(undefined2 *)(param_1 + 0x5ca8) = 0;
    }
  }
  fVar36 = fVar36 * 19.95;
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar32 < fVar36) << 0x1f | (uint)(fVar32 == fVar36) << 0x1e;
  uVar22 = uVar8 | (uint)(NAN(fVar32) || NAN(fVar36)) << 0x1c;
  bVar2 = (byte)(uVar8 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    memset((void *)(param_1 + 0x229c),0,0x1860);
  }
  pfVar6 = local_1994;
  pfVar17 = local_1890;
  pfVar13 = (float *)(param_1 + 0x3afc);
  pfVar10 = (float *)(param_1 + 0x576c);
  pfVar5 = pfVar17;
  pfVar16 = pfVar6;
  do {
    pfVar19 = pfVar13 + 2;
    fVar32 = pfVar10[0x41];
    fVar33 = pfVar13[0x83];
    *pfVar16 = (pfVar13[1] * pfVar13[1] + *pfVar13 * *pfVar13) / (fVar32 * pfVar10[0x82] + 1e-10);
    pfVar16 = pfVar16 + 1;
    *pfVar5 = (fVar33 * fVar33 + pfVar13[0x82] * pfVar13[0x82]) / (fVar32 * *pfVar10 + 1e-10);
    pfVar5 = pfVar5 + 1;
    pfVar13 = pfVar19;
    pfVar10 = pfVar10 + 1;
  } while (pfVar19 != (float *)(param_1 + 0x3d04));
  fVar32 = 0.0;
  pfVar13 = pfVar17 + iVar11;
  for (iVar4 = iVar11; iVar4 < (int)(__nmemb + iVar11); iVar4 = iVar4 + 1) {
    fVar33 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    fVar32 = fVar32 + fVar33;
  }
  pfVar13 = pfVar6 + iVar11;
  fVar34 = (float)VectorSignedToFloat(__nmemb,(byte)(uVar22 >> 0x16) & 3);
  fVar33 = 0.0;
  fVar32 = 1.0 - fVar32 / fVar34;
  for (iVar4 = iVar11; iVar4 < (int)(__nmemb + iVar11); iVar4 = iVar4 + 1) {
    fVar36 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    fVar33 = fVar33 + fVar36;
  }
  pfVar13 = (float *)(param_1 + 0x5b84);
  fVar33 = fVar33 / fVar34;
  if ((fVar32 < 0.75) && (fVar32 < *pfVar13)) {
    *pfVar13 = fVar32;
  }
  uVar8 = uVar22 & 0xfffffff | (uint)(fVar33 < 0.98) << 0x1f | (uint)(fVar33 == 0.98) << 0x1e;
  bVar2 = (byte)(uVar8 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar33)) ||
     (uVar8 = uVar22 & 0xfffffff | (uint)(fVar32 < 0.9) << 0x1f | (uint)(fVar32 == 0.9) << 0x1e,
     bVar2 = (byte)(uVar8 >> 0x18), (bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar32))) {
    uVar8 = uVar8 & 0xfffffff;
    if ((fVar33 < 0.95) || (fVar32 < 0.8)) {
      uVar18 = 0;
      goto LAB_0002cdc0;
    }
  }
  else {
    uVar18 = 1;
LAB_0002cdc0:
    *(undefined2 *)(param_1 + 0x5ca4) = uVar18;
  }
  pfVar10 = local_178c;
  uVar8 = uVar8 & 0xfffffff;
  if (*pfVar13 == 1.0) {
    *(undefined2 *)(param_1 + 0x5ca6) = 0;
    *(undefined4 *)(param_1 + 0x5b90) = *(undefined4 *)(param_1 + 0x5b9c);
    if (*(short *)(param_1 + 0x5ca4) != 1) {
      iVar11 = 0x41;
      pfVar5 = pfVar10;
      do {
        fVar33 = *pfVar17;
        pfVar17 = pfVar17 + 1;
        iVar11 = iVar11 + -1;
        *pfVar5 = 1.0 - fVar33;
        pfVar5 = pfVar5 + 1;
      } while (iVar11 != 0);
      fVar33 = fVar32;
      goto LAB_0002cea0;
    }
  }
  else {
    if (*(short *)(param_1 + 0x5ca4) != 1) {
      *(undefined2 *)(param_1 + 0x5ca6) = 1;
      iVar4 = 0x41;
      pfVar5 = pfVar10;
      do {
        fVar33 = *pfVar17;
        pfVar17 = pfVar17 + 1;
        fVar32 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        if (1.0 - fVar33 <= fVar32) {
          fVar32 = 1.0 - fVar33;
        }
        iVar4 = iVar4 + -1;
        *pfVar5 = fVar32;
        pfVar5 = pfVar5 + 1;
      } while (iVar4 != 0);
      pfVar5 = local_220c + 4;
      memcpy(pfVar5,pfVar10 + iVar11,__nmemb << 2);
      qsort(pfVar5,__nmemb,4,(__compar_fn_t)&LAB_0002c040_1);
      fVar34 = (float)VectorSignedToFloat(__nmemb - 1,(byte)(uVar8 >> 0x16) & 3);
      fVar32 = floorf(fVar34 * 0.75);
      fVar33 = pfVar5[(int)fVar32];
      fVar32 = floorf(fVar34 * 0.5);
      fVar32 = pfVar5[(int)fVar32];
      goto LAB_0002cea0;
    }
    *(undefined2 *)(param_1 + 0x5ca6) = 0;
  }
  memcpy(pfVar10,pfVar6,0x104);
  fVar32 = fVar33;
LAB_0002cea0:
  pfVar5 = (float *)(param_1 + 0x5b80);
  uVar8 = uVar8 & 0xfffffff;
  if ((fVar32 < 0.6) && (fVar32 < *pfVar5)) {
    *pfVar5 = fVar32;
    *(float *)(param_1 + 0x5b7c) = fVar32;
    *(undefined4 *)(param_1 + 0x5b88) = 1;
    *(undefined4 *)(param_1 + 0x5b8c) = 0;
  }
  puVar9 = (undefined4 *)(param_1 + 0x5cbc);
  fVar32 = (float)VectorSignedToFloat(*puVar9,(byte)(uVar8 >> 0x16) & 3);
  fVar34 = 0.0008 / fVar32 + *pfVar5;
  if (1.0 <= fVar34) {
    fVar34 = 1.0;
  }
  *pfVar5 = fVar34;
  iVar11 = *(int *)(param_1 + 0x5b88);
  fVar32 = 0.0006 / fVar32 + *pfVar13;
  if (1.0 <= fVar32) {
    fVar32 = 1.0;
  }
  bVar21 = iVar11 == 1;
  if (bVar21) {
    puVar9 = (undefined4 *)0x5b8c;
    iVar11 = *(int *)(param_1 + 0x5b8c);
  }
  *pfVar13 = fVar32;
  if (bVar21) {
    iVar11 = iVar11 + 1;
  }
  if (bVar21) {
    *(int *)(param_1 + (int)puVar9) = iVar11;
  }
  if (*(int *)(param_1 + 0x5b8c) == 2) {
    *(undefined4 *)(param_1 + 0x5b88) = 0;
    *(undefined4 *)(param_1 + 0x5b8c) = 0;
    fVar32 = *(float *)(param_1 + 0x5b98);
    dVar23 = log((double)(*(float *)(param_1 + 0x5b7c) + 1e-10));
    fVar34 = *(float *)(param_1 + 0x5b9c);
    fVar32 = fVar32 / ((float)dVar23 + 1e-10);
    uVar22 = uVar8 & 0xfffffff | (uint)(fVar32 < fVar34) << 0x1f | (uint)(fVar32 == fVar34) << 0x1e;
    uVar8 = uVar22 | (uint)(NAN(fVar32) || NAN(fVar34)) << 0x1c;
    bVar2 = (byte)(uVar22 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
      fVar34 = *(float *)(param_1 + 0x5b98);
      dVar23 = log((double)(*(float *)(param_1 + 0x5b7c) + 1e-10));
      fVar34 = fVar34 / ((float)dVar23 + 1e-10);
    }
    *(float *)(param_1 + 0x5b90) = fVar34;
  }
  fVar32 = *(float *)(param_1 + 0x5b90);
  fVar34 = *(float *)(param_1 + 0x5b94);
  uVar8 = uVar8 & 0xfffffff;
  if (fVar32 < fVar34) {
    fVar32 = fVar32 * 0.01;
    fVar36 = 0.99;
  }
  else {
    fVar32 = fVar32 * 0.1;
    fVar36 = 0.9;
  }
  *(float *)(param_1 + 0x5b94) = fVar32 + fVar34 * fVar36;
  (*WebRtcAec_OverdriveAndSuppress)(fVar33,param_1,pfVar10,local_a68);
  iVar11 = *(int *)(param_1 + 0xa38);
  WebRtcSpl_RandUArray(asStack_211c,0x40,param_1 + 0x5cc4);
  iVar4 = 0x40;
  pfVar13 = local_1c9c;
  psVar7 = asStack_211c;
  do {
    iVar4 = iVar4 + -1;
    fVar32 = (float)VectorSignedToFloat((int)*psVar7,(byte)(uVar8 >> 0x16) & 3);
    *pfVar13 = fVar32 * 3.0517578e-05;
    pfVar13 = pfVar13 + 1;
    psVar7 = psVar7 + 1;
  } while (iVar4 != 0);
  pfVar16 = (float *)(iVar11 + 4);
  local_248[0] = 0.0;
  local_248[1] = 0.0;
  pfVar13 = local_1c9c;
  pfVar5 = local_248;
  do {
    fVar33 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    fVar32 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    fVar32 = sqrtf(fVar32);
    sincos((double)(fVar33 * 6.2831855),&local_2220,&local_2228);
    pfVar5[2] = (float)local_2228 * fVar32;
    pfVar5[3] = -(fVar32 * (float)local_2220);
    pfVar5 = pfVar5 + 2;
  } while ((float *)(iVar11 + 0x104) != pfVar16);
  iVar4 = 0;
  local_44 = 0;
  pfVar13 = local_248;
  local_2268 = local_a68;
  do {
    iVar4 = iVar4 + 1;
    fVar32 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    fVar32 = 1.0 - fVar32 * fVar32;
    uVar22 = uVar8 & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f | (uint)(fVar32 == 0.0) << 0x1e;
    uVar8 = uVar22 | (uint)NAN(fVar32) << 0x1c;
    bVar2 = (byte)(uVar22 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
      fVar32 = 0.0;
    }
    fVar32 = sqrtf(fVar32);
    fVar33 = pfVar13[1];
    *local_2268 = *local_2268 + fVar32 * *pfVar13;
    local_2268[0x41] = local_2268[0x41] + fVar32 * fVar33;
    pfVar13 = pfVar13 + 2;
    local_2268 = local_2268 + 1;
  } while (iVar4 != 0x41);
  if (*(int *)(param_1 + 0x5cc0) == 32000) {
    fVar32 = 0.0;
    pfVar13 = (float *)(iVar11 + 0x80);
    do {
      fVar33 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar33 = sqrtf(fVar33);
      fVar32 = fVar32 + fVar33;
    } while ((float *)(iVar11 + 0x104) != pfVar13);
    pfVar13 = local_170c;
    iVar11 = 0x21;
    fVar33 = 0.0;
    do {
      fVar34 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar34 = 1.0 - fVar34 * fVar34;
      uVar22 = uVar8 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e;
      uVar8 = uVar22 | (uint)NAN(fVar34) << 0x1c;
      bVar2 = (byte)(uVar22 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
        fVar34 = 0.0;
      }
      fVar34 = sqrtf(fVar34);
      iVar11 = iVar11 + -1;
      fVar33 = fVar33 + fVar34;
    } while (iVar11 != 0);
    iVar11 = 1;
    pfVar13 = local_248;
    local_225c = local_1c9c;
    do {
      iVar11 = iVar11 + 1;
      fVar34 = *local_225c;
      local_225c = local_225c + 1;
      sincos((double)(fVar34 * 6.2831855),&local_2220,&local_2228);
      pfVar13[2] = (float)local_2228 * (fVar32 / 33.0);
      pfVar13[3] = -(fVar32 / 33.0) * (float)local_2220;
      pfVar13 = pfVar13 + 2;
    } while (iVar11 != 0x41);
    iVar11 = 0;
    local_44 = 0;
    pfVar13 = local_450;
    pfVar10 = local_248;
    do {
      iVar11 = iVar11 + 1;
      *pfVar13 = *pfVar10 * (fVar33 / 33.0);
      pfVar13[1] = pfVar10[1] * (fVar33 / 33.0);
      pfVar13 = pfVar13 + 2;
      pfVar10 = pfVar10 + 2;
    } while (iVar11 != 0x41);
  }
  if (*(int *)(param_1 + 0x5d44) == 1) {
    FUN_0002c0fa(param_1 + 0x5d28,local_a68);
  }
  iVar11 = 1;
  local_1488[0] = local_a68[0];
  local_1488[1] = (float)local_968;
  pfVar13 = pfVar12;
  local_2258 = local_a68 + 1;
  do {
    iVar11 = iVar11 + 1;
    fVar32 = local_2258[0x41];
    pfVar13[2] = *local_2258;
    pfVar13[3] = -fVar32;
    pfVar13 = pfVar13 + 2;
    local_2258 = local_2258 + 1;
  } while (iVar11 != 0x40);
  aec_rdft_inverse_128(local_1488);
  pfVar13 = pfVar12;
  pfVar10 = (float *)(param_1 + 0x5ba0);
  pfVar5 = local_1c9c;
  do {
    pfVar16 = pfVar10 + 1;
    fVar32 = *local_223c;
    local_223c = local_223c + 1;
    fVar32 = *pfVar10 + *pfVar13 * 0.015625 * fVar32;
    uVar22 = uVar8 & 0xfffffff;
    uVar1 = uVar22 | (uint)(fVar32 < 32767.0) << 0x1f | (uint)(fVar32 == 32767.0) << 0x1e;
    uVar8 = uVar1 | (uint)NAN(fVar32) << 0x1c;
    *pfVar13 = fVar32;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
      uVar8 = uVar22;
      if (fVar32 < -32768.0) {
        uVar18 = 0x8000;
      }
      else {
        uVar18 = (undefined2)(int)fVar32;
      }
    }
    else {
      uVar18 = 0x7fff;
    }
    fVar33 = pfVar13[0x40];
    *(undefined2 *)pfVar5 = uVar18;
    fVar32 = local_2264[0x40];
    pfVar13[0x40] = fVar33 * 0.015625;
    *pfVar10 = fVar32 * fVar33 * 0.015625;
    pfVar13 = pfVar13 + 1;
    pfVar10 = pfVar16;
    local_2264 = local_2264 + -1;
    pfVar5 = (float *)((int)pfVar5 + 2);
  } while ((float *)(param_1 + 0x5ca0) != pfVar16);
  if (*(int *)(param_1 + 0x5cc0) == 32000) {
    fVar32 = 0.0;
    pfVar13 = local_170c;
    iVar11 = 0x20;
    do {
      iVar11 = iVar11 + -1;
      fVar33 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar32 = fVar32 + fVar33;
    } while (iVar11 != 0);
    iVar11 = 1;
    local_1488[0] = local_450[0];
    local_1488[1] = (float)local_250;
    pfVar13 = pfVar12;
    pfVar10 = local_450;
    do {
      iVar11 = iVar11 + 1;
      pfVar13[2] = pfVar10[2];
      pfVar13[3] = pfVar10[3];
      pfVar13 = pfVar13 + 2;
      pfVar10 = pfVar10 + 2;
    } while (iVar11 != 0x40);
    aec_rdft_inverse_128(local_1488);
    pfVar10 = (float *)(param_1 + 0x428);
    pfVar13 = local_248;
    do {
      fVar34 = *pfVar12;
      fVar33 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      *pfVar12 = fVar34 * 0.015625;
      pfVar12 = pfVar12 + 1;
      fVar33 = fVar34 * 0.015625 * 0.4 + fVar33 * fVar32 * 0.03125;
      uVar22 = uVar8 & 0xfffffff;
      uVar1 = uVar22 | (uint)(fVar33 < 32767.0) << 0x1f | (uint)(fVar33 == 32767.0) << 0x1e;
      uVar8 = uVar1 | (uint)NAN(fVar33) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
        uVar8 = uVar22;
        if (fVar33 < -32768.0) {
          uVar18 = 0x8000;
        }
        else {
          uVar18 = (undefined2)(int)fVar33;
        }
      }
      else {
        uVar18 = 0x7fff;
      }
      *(undefined2 *)pfVar13 = uVar18;
      pfVar13 = (float *)((int)pfVar13 + 2);
    } while ((float *)(param_1 + 0x528) != pfVar10);
  }
  memcpy((void *)(param_1 + 0x28),(void *)(param_1 + 0x128),0x100);
  memcpy((void *)(param_1 + 0x228),(void *)(param_1 + 0x328),0x100);
  if (*(int *)(param_1 + 0x5cc0) == 32000) {
    memcpy((void *)(param_1 + 0x428),(void *)(param_1 + 0x528),0x100);
  }
  memmove((void *)(param_1 + 0x4114),pvVar15,0x1658);
  if (*(int *)(param_1 + 0x5d44) == 1) {
    FUN_0002c0fa(param_1 + 0x5cd4,local_2214);
    FUN_0002c0fa(param_1 + 0x5cf0,local_c70);
    if (*(short *)(param_1 + 0x5ca6) != 0) {
      *(int *)(param_1 + 0x5d48) = *(int *)(param_1 + 0x5d48) + 1;
    }
    if (*(int *)(param_1 + 0x5ce4) == 0) {
      fVar32 = 40.0;
      if (300000.0 <= *(float *)(param_1 + 0x5ce8)) {
        fVar32 = 8.0;
      }
      fVar33 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x5d48),
                                          (byte)((uVar8 & 0xfffffff) >> 0x16) & 3);
      if ((100.0 < fVar33) && (*(int *)(param_1 + 0x5cd8) == 0)) {
        fVar32 = *(float *)(param_1 + 0x5ce8) * fVar32;
        fVar33 = *(float *)(param_1 + 0x5cec);
        uVar8 = uVar8 & 0xfffffff | (uint)(fVar33 < fVar32) << 0x1f |
                (uint)(fVar33 == fVar32) << 0x1e;
        uVar22 = uVar8 | (uint)(NAN(fVar33) || NAN(fVar32)) << 0x1c;
        bVar2 = (byte)(uVar8 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
          pfVar13 = (float *)(param_1 + 0x5d08);
          fVar34 = *pfVar13 - *(float *)(param_1 + 0x5d04) * 0.99995;
          dVar23 = log10((double)(fVar33 / *pfVar13 + 1e-10));
          fVar32 = (float)dVar23 * 10.0;
          log10((double)(*(float *)(param_1 + 0x5cec) / fVar34 + 1e-10));
          *(float *)(param_1 + 0x5d4c) = fVar32;
          if (*(float *)(param_1 + 0x5d58) < fVar32) {
            *(float *)(param_1 + 0x5d58) = fVar32;
          }
          if (fVar32 < *(float *)(param_1 + 0x5d54)) {
            *(float *)(param_1 + 0x5d54) = fVar32;
          }
          iVar11 = *(int *)(param_1 + 0x5d68) + 1;
          *(int *)(param_1 + 0x5d68) = iVar11;
          fVar33 = (float)VectorSignedToFloat(iVar11,(byte)((uVar22 & 0xfffffff) >> 0x16) & 3);
          fVar36 = fVar32 + *(float *)(param_1 + 0x5d5c);
          fVar33 = fVar36 / fVar33;
          *(float *)(param_1 + 0x5d5c) = fVar36;
          uVar8 = uVar22 & 0xfffffff | (uint)(fVar32 < fVar33) << 0x1f |
                  (uint)(fVar32 == fVar33) << 0x1e;
          uVar22 = uVar8 | (uint)(NAN(fVar32) || NAN(fVar33)) << 0x1c;
          *(float *)(param_1 + 0x5d50) = fVar33;
          bVar2 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
            iVar11 = *(int *)(param_1 + 0x5d6c) + 1;
            *(int *)(param_1 + 0x5d6c) = iVar11;
            fVar33 = (float)VectorSignedToFloat(iVar11,(byte)(uVar22 >> 0x16) & 3);
            fVar32 = fVar32 + *(float *)(param_1 + 0x5d60);
            *(float *)(param_1 + 0x5d60) = fVar32;
            *(float *)(param_1 + 0x5d64) = fVar32 / fVar33;
          }
          dVar23 = log10((double)(*pfVar13 /
                                  (*(float *)(param_1 + 0x5d24) + *(float *)(param_1 + 0x5d24)) +
                                 1e-10));
          fVar32 = *(float *)(param_1 + 0x5d24) - *(float *)(param_1 + 0x5d20) * 0.99995;
          fVar33 = (float)dVar23 * 10.0;
          dVar23 = log10((double)(fVar34 / (fVar32 + fVar32) + 1e-10));
          *(float *)(param_1 + 0x5d94) = (float)dVar23 * 10.0;
          if (*(float *)(param_1 + 0x5da0) < fVar33) {
            *(float *)(param_1 + 0x5da0) = fVar33;
          }
          if (fVar33 < *(float *)(param_1 + 0x5d9c)) {
            *(float *)(param_1 + 0x5d9c) = fVar33;
          }
          iVar11 = *(int *)(param_1 + 0x5db0) + 1;
          *(int *)(param_1 + 0x5db0) = iVar11;
          fVar32 = (float)VectorSignedToFloat(iVar11,(byte)((uVar22 & 0xfffffff) >> 0x16) & 3);
          fVar36 = fVar33 + *(float *)(param_1 + 0x5da4);
          fVar32 = fVar36 / fVar32;
          *(float *)(param_1 + 0x5da4) = fVar36;
          uVar8 = uVar22 & 0xfffffff | (uint)(fVar33 < fVar32) << 0x1f |
                  (uint)(fVar33 == fVar32) << 0x1e;
          uVar22 = uVar8 | (uint)(NAN(fVar33) || NAN(fVar32)) << 0x1c;
          *(float *)(param_1 + 0x5d98) = fVar32;
          bVar2 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
            iVar11 = *(int *)(param_1 + 0x5db4) + 1;
            *(int *)(param_1 + 0x5db4) = iVar11;
            fVar32 = (float)VectorSignedToFloat(iVar11,(byte)(uVar22 >> 0x16) & 3);
            fVar33 = fVar33 + *(float *)(param_1 + 0x5da8);
            *(float *)(param_1 + 0x5da8) = fVar33;
            *(float *)(param_1 + 0x5dac) = fVar33 / fVar32;
          }
          fVar33 = *(float *)(param_1 + 0x5d40);
          fVar32 = fVar33 - *(float *)(param_1 + 0x5d3c) * 0.99995;
          log10((double)(*pfVar13 / (fVar33 + fVar33) + 1e-10));
          dVar23 = log10((double)(fVar34 / (fVar32 + fVar32) + 1e-10));
          fVar32 = (float)dVar23 * 10.0;
          *(float *)(param_1 + 0x5d70) = fVar32;
          if (*(float *)(param_1 + 0x5d7c) < fVar32) {
            *(float *)(param_1 + 0x5d7c) = fVar32;
          }
          if (fVar32 < *(float *)(param_1 + 0x5d78)) {
            *(float *)(param_1 + 0x5d78) = fVar32;
          }
          iVar11 = *(int *)(param_1 + 0x5d8c) + 1;
          *(int *)(param_1 + 0x5d8c) = iVar11;
          fVar33 = (float)VectorSignedToFloat(iVar11,(byte)((uVar22 & 0xfffffff) >> 0x16) & 3);
          fVar34 = fVar32 + *(float *)(param_1 + 0x5d80);
          fVar33 = fVar34 / fVar33;
          *(float *)(param_1 + 0x5d80) = fVar34;
          uVar8 = uVar22 & 0xfffffff | (uint)(fVar32 < fVar33) << 0x1f |
                  (uint)(fVar32 == fVar33) << 0x1e;
          *(float *)(param_1 + 0x5d74) = fVar33;
          bVar2 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(fVar32) || NAN(fVar33))) {
            iVar11 = *(int *)(param_1 + 0x5d90) + 1;
            *(int *)(param_1 + 0x5d90) = iVar11;
            fVar32 = fVar32 + *(float *)(param_1 + 0x5d84);
            fVar33 = (float)VectorSignedToFloat(iVar11,(byte)(uVar8 >> 0x16) & 3);
            *(float *)(param_1 + 0x5d84) = fVar32;
            *(float *)(param_1 + 0x5d88) = fVar32 / fVar33;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x5d48) = 0;
    }
  }
  WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x1c),local_1c9c,0x40);
  if (*(int *)(param_1 + 0x5cc0) == 32000) {
    WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x24),local_248,0x40);
  }
  return;
}
