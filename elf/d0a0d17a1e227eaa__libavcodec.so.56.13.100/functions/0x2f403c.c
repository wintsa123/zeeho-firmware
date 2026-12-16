// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_002f345c、VectorSignedToFloat、FUN_003e82cc、SQRT、FUN_003e8698，使用字符串 "picture_number >= 0"，并访问全局量 LAB_002f4438，根据条件分支处理。
// 名称：FUN_002f403c
// 地址：0x2f403c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_002f403c(int param_1,int param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  undefined8 *puVar26;
  int iVar27;
  int *piVar28;
  byte bVar29;
  bool bVar30;
  byte bVar31;
  uint in_fpscr;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  undefined8 uVar57;
  uint local_120;
  int iStack_11c;
  int *local_114;
  undefined4 local_c0;
  undefined4 local_bc;
  int aiStack_b8 [21];

  iVar22 = *(int *)(param_1 + 0x7a8);
  iVar23 = *(int *)(param_1 + 700);
  iVar25 = *(int *)(param_1 + 0x254);
  FUN_002f345c(&local_c0,&local_bc,param_1,iVar22);
  puVar26 = *(undefined8 **)(param_1 + 0x254);
  iVar15 = *(int *)(puVar26 + 0xe);
  dVar53 = (double)VectorSignedToFloat(*(undefined4 *)(puVar26 + 0xd),(byte)(in_fpscr >> 0x16) & 3);
  dVar51 = (double)VectorSignedToFloat(*(int *)((int)puVar26 + 0x6c),(byte)(in_fpscr >> 0x16) & 3);
  iVar18 = *(int *)((int)puVar26 + 0x6c);
  if (1 < iVar15) {
    iVar18 = iVar15;
  }
  dVar53 = dVar53 / dVar51;
  if (1 < iVar15) {
    dVar51 = (double)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
  }
  dVar53 = 1.0 / dVar53;
  if (1 < iVar15) {
    dVar53 = dVar53 / dVar51;
  }
  if (param_2 == 0 && 2 < iVar23) {
    iVar18 = *(int *)(param_1 + 0x7b0);
    if (iVar18 == 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x1478);
      uVar6 = *(undefined4 *)(param_1 + 0x147c);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x1470);
      uVar6 = *(undefined4 *)(param_1 + 0x1474);
    }
    dVar51 = (double)FUN_003e82cc(uVar2,uVar6);
    in_fpscr = in_fpscr & 0xfffffff;
    if (10.0 <= SQRT(dVar51)) {
      dVar54 = *(double *)(param_1 + 0x1440);
      iVar18 = iVar18 * 0x18;
      iVar15 = param_1 + iVar18;
      iVar18 = iVar18 + param_1 + 0x1398;
      dVar55 = *(double *)(iVar18 + 0x20);
      dVar52 = (double)VectorSignedToFloat(*(int *)(param_1 + 5000) - *(int *)(param_1 + 0x138c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar56 = *(double *)(iVar18 + 0x10);
      *(double *)(iVar15 + 0x13b0) = dVar55 * *(double *)(iVar15 + 0x13b0) + 1.0;
      *(double *)(iVar18 + 0x10) = (dVar52 * dVar54) / (SQRT(dVar51) + 1.0) + dVar55 * dVar56;
    }
    local_114 = (int *)(*(uint *)(param_1 + 0x28c) & 0x400);
    if (local_114 != (int *)0x0) {
      iVar18 = *(int *)(param_1 + 0x1398);
      goto joined_r0x002f44b6;
    }
LAB_002f4438:
    if ((*(int *)(param_1 + 0x7a8) == 3) || (*(int *)(param_1 + 0x1660) != 0)) {
      piVar19 = *(int **)(param_1 + 0x720);
    }
    else {
      piVar19 = *(int **)(param_1 + 0x718);
    }
    if ((piVar19 == (int *)0x0) ||
       (*(int *)(*piVar19 + 0x8c) == -0x80000000 && *(int *)(*piVar19 + 0x88) == 0)) {
      local_114 = (int *)0x0;
      piVar19 = aiStack_b8;
      dVar51 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x268),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar52 = (double)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
      dVar51 = (dVar51 * dVar52) / dVar53;
      uVar41 = FUN_003e8698(SUB84(dVar51,0),(int)((ulonglong)dVar51 >> 0x20));
    }
    else {
      local_114 = (int *)0x0;
      piVar19 = aiStack_b8;
      dVar51 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x268),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar52 = (double)FUN_003e82cc();
      dVar51 = (dVar51 * dVar52) / dVar53;
      uVar41 = FUN_003e8698(SUB84(dVar51,0),(int)((ulonglong)dVar51 >> 0x20));
    }
  }
  else {
    local_114 = (int *)(*(uint *)(param_1 + 0x28c) & 0x400);
    if (local_114 == (int *)0x0) goto LAB_002f4438;
    if (iVar23 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("picture_number >= 0","libavcodec/ratecontrol.c",0x310,"ff_rate_estimate_qscale"
                   );
    }
    iVar18 = *(int *)(param_1 + 0x1398);
joined_r0x002f44b6:
    if (iVar18 <= iVar23) {
      av_log(param_1,0x10,"Input is longer than 2-pass log file\n");
      return -1.0;
    }
    piVar19 = (int *)(iVar23 * 0x50 + *(int *)(param_1 + 0x139c));
    uVar41 = *(undefined8 *)(piVar19 + 8);
  }
  iStack_11c = (int)((ulonglong)uVar41 >> 0x20);
  local_120 = (uint)uVar41;
  dVar51 = (double)VectorSignedToFloat(*(undefined4 *)(iVar25 + 0x4c),(byte)(in_fpscr >> 0x16) & 3);
  dVar52 = (double)FUN_003e82cc(*(uint *)(param_1 + 0x1380) - local_120,
                                (*(int *)(param_1 + 0x1384) - iStack_11c) -
                                (uint)(*(uint *)(param_1 + 0x1380) < local_120));
  fVar39 = (float)((dVar51 - dVar52) / dVar51);
  uVar32 = in_fpscr & 0xfffffff | (uint)(fVar39 == 0.0) << 0x1e;
  uVar34 = uVar32 | (uint)(0.0 <= fVar39) << 0x1d;
  if (!(bool)((byte)(uVar34 >> 0x1d) & 1) || SUB41(uVar32 >> 0x1e,0)) {
    fVar39 = 0.001;
  }
  if (iVar22 == 1) {
    if (local_114 != (int *)0x0) goto LAB_002f4506;
    iVar7 = *(int *)(param_1 + 0x6c4);
    iVar15 = *(int *)(param_1 + 0x6b8);
    iVar27 = *(int *)(param_1 + 0x6bc);
    iVar18 = *(int *)(param_1 + 0x6c0);
LAB_002f41ca:
    iVar9 = *(int *)(param_1 + 0xd14);
    iVar16 = *(int *)(param_1 + 0xd18);
    piVar19[0xe] = iVar15;
    piVar19[0x12] = iVar9;
    piVar19[0x13] = iVar16;
    piVar19[1] = 0x436c0000;
    piVar19[5] = 1;
    piVar19[10] = iVar22;
    *piVar19 = iVar22;
    piVar19[0xc] = iVar18;
    piVar19[0xd] = iVar7;
    piVar19[0xf] = iVar27;
    dVar51 = (double)FUN_003e82cc();
    dVar51 = (SQRT(dVar51) * *(double *)(iVar22 * 0x18 + param_1 + 0x1398 + 0x10)) /
             (*(double *)(iVar22 * 0x18 + 0x18 + param_1 + 0x1398) * 236.0);
    if (iVar22 == 1) {
      iVar18 = *(int *)(param_1 + 0x2dc);
      fVar40 = 0.0;
      piVar19[4] = 0;
      uVar41 = 0;
      piVar19[0x10] = iVar18;
      piVar19[2] = 0;
      fVar42 = (float)VectorSignedToFloat((int)(longlong)dVar51,(byte)(uVar34 >> 0x16) & 3);
      piVar19[3] = (int)(longlong)dVar51;
      fVar42 = fVar42 * 236.0;
    }
    else {
      piVar19[0x10] = 0;
      piVar19[3] = 0;
      fVar42 = 0.0;
      iVar18 = (int)(longlong)(dVar51 * 0.9);
      fVar40 = (float)VectorSignedToFloat(iVar18,(byte)(uVar34 >> 0x16) & 3);
      piVar19[4] = iVar18;
      uVar1 = (ulonglong)(dVar51 * 0.1);
      fVar40 = fVar40 * 236.0;
      piVar19[2] = (int)uVar1;
      uVar41 = VectorShiftRight(uVar1 & 0xffffffff | uVar1 << 0x20,0x20);
    }
    iVar18 = param_1 + iVar22 * 8;
    fVar3 = (float)FUN_003e84b8(*(undefined4 *)(iVar18 + 0x1480),*(undefined4 *)(iVar18 + 0x1484));
    puVar26 = (undefined8 *)(iVar18 + 0x14d0);
    uVar57 = FUN_003e8650(fVar3 + fVar42);
    *(undefined8 *)(iVar18 + 0x1480) = uVar57;
    fVar42 = (float)FUN_003e84b8(*(undefined4 *)(iVar18 + 0x14a8),*(undefined4 *)(iVar18 + 0x14ac));
    uVar57 = FUN_003e8650(fVar42 + fVar40);
    piVar28 = (int *)(param_1 + iVar22 * 4 + 0x1520);
    *(undefined8 *)(iVar18 + 0x14a8) = uVar57;
    uVar41 = VectorAdd(*puVar26,uVar41,8);
    *puVar26 = uVar41;
    *piVar28 = *piVar28 + 1;
    uVar2 = FUN_002f38a8(SUB84((*(double *)(param_1 + 0x1438) / *(double *)(param_1 + 0x1430)) *
                               (double)fVar39,0),param_1,piVar19,iVar23);
    fVar39 = (float)(double)CONCAT44(extraout_s1,uVar2);
    uVar34 = uVar34 & 0xfffffff | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e;
    uVar32 = uVar34 | (uint)NAN(fVar39) << 0x1c;
    if ((int)uVar34 < 0) {
      return -1.0;
    }
    if ((bool)((byte)(uVar34 >> 0x1e) & 1) || ((byte)(uVar32 >> 0x1c) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("q > 0.0","libavcodec/ratecontrol.c",0x35a,"ff_rate_estimate_qscale");
    }
    uVar2 = FUN_002f3ccc(SUB84((double)fVar39,0),param_1,piVar19[10]);
    fVar39 = (float)(double)CONCAT44(extraout_s1_00,uVar2);
    uVar34 = uVar32 & 0xfffffff | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e;
    uVar33 = uVar34 | (uint)NAN(fVar39) << 0x1c;
    bVar31 = (byte)(uVar34 >> 0x18);
    if ((bool)(bVar31 >> 6 & 1) || bVar31 >> 7 != ((byte)(uVar33 >> 0x1c) & 1)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("q > 0.0","libavcodec/ratecontrol.c",0x35c,"ff_rate_estimate_qscale");
    }
    if ((iVar22 == 2) || (*(int *)(param_1 + 0x264) != 0)) {
      dVar51 = (double)*(float *)(iVar25 + 0x1f0);
      dVar52 = dVar51 * *(double *)(param_1 + 0x1428) + 1.0;
      dVar51 = (double)fVar39 + dVar51 * *(double *)(param_1 + 0x1420);
      *(double *)(param_1 + 0x1428) = dVar52;
      *(double *)(param_1 + 0x1420) = dVar51;
      fVar39 = (float)(dVar51 / dVar52);
      uVar34 = uVar32 & 0xfffffff | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e;
      uVar33 = uVar34 | (uint)NAN(fVar39) << 0x1c;
      bVar31 = (byte)(uVar34 >> 0x18);
      if ((bool)(bVar31 >> 6 & 1) || bVar31 >> 7 != ((byte)(uVar33 >> 0x1c) & 1)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("q > 0.0","libavcodec/ratecontrol.c",0x367,"ff_rate_estimate_qscale");
      }
    }
    uVar2 = FUN_002f3524(SUB84((double)fVar39,0),param_1,piVar19,iVar23);
    dVar51 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x268),(byte)(uVar33 >> 0x16) & 3
                                        );
    fVar39 = (float)(double)CONCAT44(extraout_s1_01,uVar2);
    uVar32 = uVar33 & 0xfffffff | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e;
    uVar34 = uVar32 | (uint)NAN(fVar39) << 0x1c;
    bVar31 = (byte)(uVar32 >> 0x18);
    bVar29 = bVar31 >> 7;
    bVar30 = (bool)(bVar31 >> 6 & 1);
    bVar31 = (byte)(uVar34 >> 0x1c) & 1;
    if (!bVar30 && bVar29 == bVar31) {
      puVar26 = *(undefined8 **)(param_1 + 0x254);
    }
    *(double *)(param_1 + 0x1438) = dVar51 / dVar53 + *(double *)(param_1 + 0x1438);
    if (bVar30 || bVar29 != bVar31) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("q > 0.0","libavcodec/ratecontrol.c",0x36d,"ff_rate_estimate_qscale");
    }
    iVar18 = *(int *)(puVar26 + 0x56);
  }
  else {
    if (local_114 == (int *)0x0) {
      iVar18 = *(int *)(param_1 + 0x6c0);
      iVar7 = *(int *)(param_1 + 0x6c4);
      iVar15 = *(int *)(param_1 + 0x6b8);
      iVar27 = *(int *)(param_1 + 0x6bc);
      goto LAB_002f41ca;
    }
    if (piVar19[10] != iVar22) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pict_type == rce->new_pict_type","libavcodec/ratecontrol.c",0x333,
                    "ff_rate_estimate_qscale");
    }
LAB_002f4506:
    iVar18 = *(int *)(puVar26 + 0x56);
    fVar39 = (float)piVar19[0xb] / fVar39;
  }
  if (iVar18 << 0x1e < 0) {
    uVar2 = av_get_picture_type_char(iVar22);
    av_log(puVar26,0x30,
           "%c qp:%d<%2.1f<%d %d want:%d total:%d comp:%f st_q:%2.2f size:%d var:%lld/%lld br:%d fps:%d\n"
           ,uVar2,local_c0);
  }
  fVar40 = (float)VectorSignedToFloat(local_c0,(byte)(uVar34 >> 0x16) & 3);
  uVar34 = uVar34 & 0xfffffff;
  if (fVar40 <= fVar39) {
    fVar40 = (float)VectorSignedToFloat(local_bc,(byte)(uVar34 >> 0x16) & 3);
    uVar32 = uVar34 | (uint)(fVar39 < fVar40) << 0x1f | (uint)(fVar39 == fVar40) << 0x1e;
    uVar34 = uVar32 | (uint)(NAN(fVar39) || NAN(fVar40)) << 0x1c;
    bVar31 = (byte)(uVar32 >> 0x18);
    if ((bool)(bVar31 >> 6 & 1) || bVar31 >> 7 != ((byte)(uVar34 >> 0x1c) & 1)) {
      fVar40 = fVar39;
    }
  }
  if (*(int *)(param_1 + 0x79c) == 0) {
    fVar40 = (float)VectorSignedToFloat((int)(longlong)(fVar40 + 0.5),(byte)(uVar34 >> 0x16) & 3);
  }
  else {
    iVar18 = *(int *)(param_1 + 0x254);
    iVar15 = *(int *)(param_1 + 0x2dc);
    iVar22 = *(int *)(iVar18 + 0x154);
    fVar42 = *(float *)(iVar18 + 0xc0);
    pfVar4 = *(float **)(param_1 + 0x1848);
    fVar3 = *(float *)(iVar18 + 0xd0);
    pfVar20 = *(float **)(param_1 + 0x184c);
    iVar23 = *(int *)(iVar18 + 0x158);
    fVar48 = *(float *)(param_1 + 0x1838);
    fVar46 = *(float *)(iVar18 + 0xc4);
    fVar39 = *(float *)(iVar18 + 200);
    fVar47 = *(float *)(iVar18 + 0xcc);
    if (0 < iVar15) {
      iVar25 = *(int *)(param_1 + 0x2c4) << 2;
      iVar27 = *(int *)(param_1 + 0x2c8) << 2;
      fVar43 = 0.0;
      iVar18 = iVar25 >> 0x1f;
      iVar25 = iVar25 / 5 + iVar18;
      iVar16 = *(int *)(param_1 + 0x10bc);
      iVar7 = iVar27 >> 0x1f;
      iVar21 = iVar27 / 5 + iVar7;
      iVar10 = *(int *)(param_1 + 0x694);
      iVar11 = *(int *)(param_1 + 0x68c);
      iVar12 = *(int *)(param_1 + 0x6a4);
      uVar2 = *(undefined4 *)(param_1 + 0x2cc);
      iVar27 = *(int *)(param_1 + 0x2c4) / 5;
      iVar9 = *(int *)(param_1 + 0x2c8) / 5;
      local_114 = (int *)(*(int *)(param_1 + 0x10fc) + -4);
      pfVar13 = pfVar4 + iVar15;
      pfVar14 = pfVar20;
      pfVar24 = pfVar4;
      fVar49 = fVar43;
      do {
        while( true ) {
          fVar44 = fVar49;
          local_114 = local_114 + 1;
          iVar17 = *local_114;
          dVar53 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar10 + iVar17 * 2),
                                      (byte)(uVar34 >> 0x16) & 3);
          uVar32 = (uint)*(byte *)(iVar12 + iVar17);
          dVar51 = (double)VectorUnsignedToFloat
                                     ((uint)*(ushort *)(iVar11 + iVar17 * 2),
                                      (byte)(uVar34 >> 0x16) & 3);
          fVar45 = (float)SQRT(dVar53);
          fVar49 = (float)SQRT(dVar51);
          uVar41 = FUN_003e7f94(iVar17,uVar2);
          iVar8 = (int)((ulonglong)uVar41 >> 0x20);
          iVar5 = (int)uVar41;
          uVar34 = uVar34 & 0xfffffff;
          if (fVar49 < 4.0) {
            dVar53 = 4.0;
            fVar49 = 4.0;
          }
          else {
            dVar53 = (double)fVar49;
          }
          if (fVar45 < 4.0) {
            fVar45 = 4.0;
          }
          if ((int)((uint)*(ushort *)(iVar16 + iVar17 * 2) << 0x1f) < 0) {
            fVar50 = fVar47 + 1.0;
            fVar45 = fVar49;
          }
          else {
            dVar51 = pow((double)fVar45,(double)-fVar46);
            fVar50 = (float)dVar51;
          }
          dVar53 = pow(dVar53,(double)-fVar39);
          iVar17 = uVar32 - 0x80;
          if (uVar32 < 0x80) {
            fVar49 = (float)VectorSignedToFloat(iVar17 * iVar17,(byte)(uVar34 >> 0x16) & 3);
            fVar49 = fVar49 * fVar3 * 6.1035156e-05;
          }
          else {
            fVar49 = (float)VectorSignedToFloat(iVar17 * iVar17,(byte)(uVar34 >> 0x16) & 3);
            fVar49 = fVar49 * fVar42 * 6.1035156e-05;
          }
          if (iVar8 < iVar27) {
            fVar36 = (float)VectorSignedToFloat(iVar27 - iVar8,(byte)(uVar34 >> 0x16) & 3);
            fVar37 = (float)VectorSignedToFloat(iVar27,(byte)(uVar34 >> 0x16) & 3);
            fVar36 = fVar36 / fVar37;
          }
          else if (iVar25 - iVar18 < iVar8) {
            fVar36 = (float)VectorSignedToFloat(iVar8 + (iVar18 - iVar25),(byte)(uVar34 >> 0x16) & 3
                                               );
            fVar37 = (float)VectorSignedToFloat(iVar27,(byte)(uVar34 >> 0x16) & 3);
            fVar36 = fVar36 / fVar37;
          }
          else {
            fVar36 = 0.0;
          }
          if (iVar5 < iVar9) {
            fVar37 = (float)VectorSignedToFloat(iVar9 - iVar5,(byte)(uVar34 >> 0x16) & 3);
            fVar38 = (float)VectorSignedToFloat(iVar9,(byte)(uVar34 >> 0x16) & 3);
            uVar34 = uVar34 & 0xfffffff;
            if (fVar36 <= fVar37 / fVar38) {
              fVar36 = fVar37 / fVar38;
            }
          }
          else if (iVar21 - iVar7 < iVar5) {
            fVar37 = (float)VectorSignedToFloat(iVar5 + (iVar7 - iVar21),(byte)(uVar34 >> 0x16) & 3)
            ;
            fVar38 = (float)VectorSignedToFloat(iVar9,(byte)(uVar34 >> 0x16) & 3);
            fVar37 = fVar37 / fVar38;
            uVar32 = uVar34 & 0xfffffff | (uint)(fVar36 < fVar37) << 0x1f |
                     (uint)(fVar36 == fVar37) << 0x1e;
            uVar34 = uVar32 | (uint)(NAN(fVar36) || NAN(fVar37)) << 0x1c;
            bVar31 = (byte)(uVar32 >> 0x18);
            if ((bool)(bVar31 >> 6 & 1) || bVar31 >> 7 != ((byte)(uVar34 >> 0x1c) & 1)) {
              fVar36 = fVar37;
            }
          }
          fVar49 = (1.0 - fVar48 * fVar36) * (1.0 - fVar49) * (float)((double)fVar50 * dVar53);
          uVar34 = uVar34 & 0xfffffff;
          if (fVar49 < 1e-05) break;
          fVar49 = fVar49 * fVar45;
          *pfVar24 = fVar45;
          pfVar24 = pfVar24 + 1;
          fVar43 = fVar43 + fVar49;
          *pfVar14 = fVar49;
          pfVar14 = pfVar14 + 1;
          fVar49 = fVar44 + fVar45;
          if (pfVar24 == pfVar13) goto LAB_002f4862;
        }
        *pfVar24 = fVar45;
        pfVar24 = pfVar24 + 1;
        *pfVar14 = fVar45 * 1e-05;
        pfVar14 = pfVar14 + 1;
        fVar43 = fVar43 + fVar45 * 1e-05;
        fVar49 = fVar44 + fVar45;
      } while (pfVar13 != pfVar24);
LAB_002f4862:
      fVar44 = fVar44 + fVar45;
      uVar32 = *(uint *)(param_1 + 0x181c) & 0x10;
      if (uVar32 != 0) {
        fVar39 = fVar43 / fVar44;
        fVar42 = (float)VectorSignedToFloat(iVar23,(byte)(uVar34 >> 0x16) & 3);
        pfVar14 = pfVar20;
        pfVar24 = pfVar4;
        do {
          fVar46 = *pfVar24;
          pfVar24 = pfVar24 + 1;
          fVar3 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          dVar53 = (double)fVar46 * (double)fVar40;
          fVar46 = (float)(dVar53 / (double)fVar3) * fVar39;
          uVar34 = uVar34 & 0xfffffff;
          uVar33 = uVar34 | (uint)(fVar46 < fVar42) << 0x1f | (uint)(fVar46 == fVar42) << 0x1e;
          uVar35 = uVar33 | (uint)(NAN(fVar46) || NAN(fVar42)) << 0x1c;
          bVar31 = (byte)(uVar33 >> 0x18);
          if ((bool)(bVar31 >> 6 & 1) || bVar31 >> 7 != ((byte)(uVar35 >> 0x1c) & 1)) {
            fVar47 = (float)VectorSignedToFloat(iVar22,(byte)(uVar35 >> 0x16) & 3);
            if (fVar46 < fVar47) {
              dVar51 = (double)VectorSignedToFloat(iVar22,(byte)(uVar34 >> 0x16) & 3);
              goto LAB_002f488e;
            }
          }
          else {
            dVar51 = (double)VectorSignedToFloat(iVar23,(byte)(uVar35 >> 0x16) & 3);
            uVar34 = uVar35;
LAB_002f488e:
            fVar43 = fVar43 - fVar3;
            fVar44 = (float)((double)fVar44 - dVar53 / dVar51);
          }
        } while (pfVar13 != pfVar24);
        if (fVar43 < 0.001) {
          if (0.001 <= fVar44) {
            fVar43 = 0.001;
            goto LAB_002f48f6;
          }
          fVar44 = 0.001;
          fVar43 = fVar44;
        }
        else if (fVar44 < 0.001) {
          fVar44 = 0.001;
          goto LAB_002f48f6;
        }
        if (iVar15 < 1) goto LAB_002f4406;
      }
LAB_002f48f6:
      iVar18 = *(int *)(param_1 + 0x798);
      piVar19 = (int *)(*(int *)(param_1 + 0x10fc) + -4);
      iVar15 = 0;
      do {
        fVar42 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        piVar19 = piVar19 + 1;
        fVar39 = *pfVar20;
        pfVar20 = pfVar20 + 1;
        fVar39 = (float)(((double)fVar42 * (double)fVar40) / (double)fVar39);
        if (uVar32 != 0) {
          fVar39 = fVar39 * (fVar43 / fVar44);
        }
        iVar25 = (int)(longlong)(fVar39 + 0.5);
        if (iVar23 < iVar25) {
          *(int *)(iVar18 + *piVar19 * 4) = iVar23;
          if (*(int *)(param_1 + 0x2dc) <= iVar15 + 1) break;
        }
        else {
          if (iVar25 < iVar22) {
            iVar25 = iVar22;
          }
          *(int *)(iVar18 + *piVar19 * 4) = iVar25;
          if (*(int *)(param_1 + 0x2dc) <= iVar15 + 1) break;
        }
        iVar15 = iVar15 + 1;
        uVar32 = *(uint *)(param_1 + 0x181c) & 0x10;
      } while( true );
    }
  }
LAB_002f4406:
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x1470) = *(undefined4 *)(param_1 + 0x6c0);
    *(undefined4 *)(param_1 + 0x1474) = *(undefined4 *)(param_1 + 0x6c4);
    *(undefined4 *)(param_1 + 0x1478) = *(undefined4 *)(param_1 + 0x6b8);
    *(undefined4 *)(param_1 + 0x147c) = *(undefined4 *)(param_1 + 0x6bc);
    *(double *)(param_1 + 0x1440) = (double)fVar40;
  }
  return fVar40;
}
