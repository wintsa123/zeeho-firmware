// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、av_log、memcpy、memset、VectorSignedToFloat，使用字符串 "enh bit set "，并访问全局量 LAB_002a1364，按多分支选择处理路径。
// 名称：FUN_002a106c
// 地址：0x2a106c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002a106c(int *param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  int *piVar18;
  float *pfVar19;
  int *piVar20;
  int *piVar21;
  float *pfVar22;
  int iVar23;
  void *pvVar24;
  float *pfVar25;
  uint uVar26;
  int *piVar27;
  char *pcVar28;
  int iVar29;
  int iVar30;
  size_t __n;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  bool bVar38;
  uint in_fpscr;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float *local_88;
  int *local_84;
  int local_80;
  int local_7c;
  char *local_78;
  int local_74;
  byte *local_70;
  uint local_6c;
  int local_64;
  uint local_3c;

  if (0x7ffffff7 < (uint)(param_3 * 8) || param_2 == (uint *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0x2a1f76);
    (*pcVar2)();
  }
  uVar26 = param_3 * 8 + 8;
  if ((char)(byte)*param_2 < '\0') {
    av_log(*param_1,0x10,"enh bit set\n");
    return 0xbebbb1b7;
  }
  param_1[0x76] = param_1[0x75];
  uVar14 = (*param_2 & 0x7f) >> 4;
  param_1[0x75] = uVar14;
  if ((3 < uVar14) && (*(int *)(*param_1 + 0x1a0) == 1)) {
    av_log(*param_1,0x10,"stereo mode window for mono audio\n");
    return 0xbebbb1b7;
  }
  iVar7 = param_1[0x74] + uVar14 * 0xc;
  local_78 = *(char **)(param_1[0x74] + uVar14 * 0xc);
  iVar32 = *(int *)(iVar7 + 4);
  iVar7 = *(int *)(iVar7 + 8);
  param_1[0xf4] = (uint)(uVar14 != 3);
  param_1[0x7a] = iVar7;
  param_1[0x77] = (int)local_78;
  param_1[0x78] = iVar32;
  param_1[0x7b] = 1;
  if ((int)local_78 < 2) {
    uVar14 = 5;
    uVar31 = ((byte)*param_2 & 0xf) >> 3;
LAB_002a1364:
    param_1[0x83] = uVar31;
    if ((uVar31 != 0) && (0 < (int)local_78)) {
LAB_002a11e0:
      iVar23 = 0;
      piVar18 = param_1 + 0x7c;
      iVar7 = 0;
      while( true ) {
        iVar35 = iVar7;
        if (0 < iVar32) {
          iVar35 = iVar32 + iVar7;
          puVar4 = (uint *)(param_1 + iVar7 + 0x83);
          do {
            uVar31 = uVar14 >> 3;
            uVar15 = uVar14 & 7;
            if ((int)uVar14 < (int)uVar26) {
              uVar14 = uVar14 + 1;
            }
            puVar4 = puVar4 + 1;
            *puVar4 = ((uint)*(byte *)((int)param_2 + uVar31) << uVar15 & 0xff) >> 7;
          } while ((uint *)(param_1 + iVar35 + 0x83) != puVar4);
        }
        iVar23 = iVar23 + 1;
        piVar27 = piVar18;
        if ((int)local_78 <= iVar23) break;
        while( true ) {
          piVar18 = piVar27 + 1;
          iVar7 = iVar35;
          if (*piVar27 != 0) break;
          iVar23 = iVar23 + 1;
          memcpy(param_1 + iVar35 + 0x84,param_1 + (iVar35 - iVar32) + 0x84,iVar32 << 2);
          local_78 = (char *)param_1[0x77];
          iVar32 = param_1[0x78];
          iVar35 = iVar35 + iVar32;
          piVar27 = piVar18;
          if ((int)local_78 <= iVar23) goto LAB_002a126c;
        }
      }
    }
  }
  else {
    param_1[0x7c] = ((byte)*param_2 & 0xf) >> 3 ^ 1;
    if (local_78 == (char *)0x2) {
      uVar15 = 5;
LAB_002a1358:
      uVar31 = ((uint)(byte)*param_2 << uVar15 & 0xff) >> 7;
LAB_002a1360:
      uVar14 = uVar15 + 1;
      goto LAB_002a1364;
    }
    param_1[0x7d] = ((byte)*param_2 & 7) >> 2 ^ 1;
    if (local_78 == (char *)0x3) {
      uVar15 = 6;
      goto LAB_002a1358;
    }
    param_1[0x7e] = ((byte)*param_2 & 3) >> 1 ^ 1;
    if (local_78 == (char *)0x4) {
      uVar15 = 7;
      goto LAB_002a1358;
    }
    param_1[0x7f] = (byte)*param_2 & 1 ^ 1;
    if (local_78 == (char *)0x5) {
      uVar14 = 8;
      uVar15 = 8;
    }
    else {
      bVar38 = uVar26 != 8;
      if (bVar38) {
        uVar14 = 9;
      }
      else {
        uVar14 = uVar26;
      }
      uVar15 = (uint)local_78;
      if (bVar38) {
        uVar15 = uVar14;
      }
      param_1[0x80] = *(byte *)((int)param_2 + 1) >> 7 ^ 1;
      if (!bVar38) {
        uVar15 = uVar26;
      }
      if (local_78 != (char *)0x6) {
        uVar31 = uVar14;
        if ((int)uVar14 < (int)uVar26) {
          uVar31 = uVar14 + 1;
        }
        uVar15 = uVar14;
        if ((int)uVar14 < (int)uVar26) {
          uVar15 = uVar31;
        }
        param_1[0x81] = ((uint)*(byte *)((int)param_2 + 1) << (uVar14 & 7) & 0xff) >> 7 ^ 1;
        uVar14 = uVar31;
        if (local_78 != (char *)0x7) {
          if ((int)uVar31 < (int)uVar26) {
            uVar14 = uVar31 + 1;
          }
          uVar15 = uVar31;
          if ((int)uVar31 < (int)uVar26) {
            uVar15 = uVar14;
          }
          param_1[0x82] = ((uint)*(byte *)((int)param_2 + 1) << (uVar31 & 7) & 0xff) >> 7 ^ 1;
        }
      }
    }
    uVar31 = -((int)(((uint)*(byte *)((int)param_2 + 1) << (uVar15 & 7)) << 0x18) >> 0x1f);
    if ((int)uVar14 < (int)uVar26) goto LAB_002a1360;
    param_1[0x83] = uVar31;
    if (uVar31 != 0) goto LAB_002a11e0;
  }
LAB_002a126c:
  local_80 = *param_1;
  if (0 < *(int *)(local_80 + 0x1a0)) {
    local_64 = 0;
    do {
      iVar7 = iVar32 * (int)local_78;
      if (param_1[0xf4] == 0) {
        iVar35 = 0x1d;
        iVar23 = 3;
        uVar31 = 7;
      }
      else {
        iVar35 = 0x1b;
        iVar23 = 5;
        uVar31 = 0x1f;
      }
      if (0 < iVar7) {
        uVar15 = 0;
        while( true ) {
          uVar5 = uVar14 & 7;
          uVar33 = uVar14 + 4;
          __n = 1;
          uVar8 = *(uint *)((int)param_2 + (uVar14 >> 3));
          uVar14 = uVar33;
          if (uVar26 <= uVar33) {
            uVar14 = uVar26;
          }
          do {
            uVar33 = uVar14 & 7;
            uVar34 = uVar14 + iVar23;
            uVar16 = *(uint *)((int)param_2 + (uVar14 >> 3));
            uVar14 = uVar34;
            if (uVar26 <= uVar34) {
              uVar14 = uVar26;
            }
            uVar33 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                      | uVar16 >> 0x18) << uVar33) >> iVar35;
            __n = __n + uVar33;
          } while (uVar33 == uVar31);
          uVar33 = __n + uVar15;
          if (iVar7 < (int)uVar33) {
            av_log(local_80,0x10,"Invalid band type run\n");
            return 0xbebbb1b7;
          }
          if ((int)uVar15 < (int)uVar33) {
            memset((void *)(uVar15 + 0x3d4 + (int)param_1),
                   ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << uVar5) >> 0x1c,__n);
            memset((void *)(uVar15 + 0x444 + (int)param_1),uVar33 & 0xff,__n);
          }
          if (iVar7 <= (int)uVar33) break;
          uVar15 = uVar33;
        }
      }
      if (0 < (int)local_78) {
        local_7c = 4;
        bVar38 = true;
        iVar7 = 0;
        pcVar17 = local_78;
        piVar18 = param_1 + 0x7b;
        do {
          if (*piVar18 == 0) {
            memcpy(param_1 + iVar7 + 0x12e,param_1 + (iVar7 - iVar32) + 0x12e,iVar32 << 2);
            pcVar17 = (char *)param_1[0x77];
            iVar32 = param_1[0x78];
            iVar7 = iVar7 + iVar32;
          }
          else {
            iVar23 = local_7c + -3;
            if (0 < iVar32) {
              local_88 = (float *)(param_1 + iVar7 + 0x12e);
              iVar35 = iVar32 * local_7c;
              iVar10 = iVar32 * iVar23;
              pcVar28 = (char *)((int)param_1 + iVar7 + 0x3d4);
              pcVar11 = (char *)((int)param_1 + iVar10 + 0x3d4);
              local_84 = (int *)(iVar35 + 0x3d4 + (int)param_1);
              iVar12 = iVar7 + 1;
              iVar29 = iVar32 + iVar7;
              local_78 = pcVar28 + 1;
              if (*pcVar28 == '\0') goto LAB_002a153c;
              do {
                if (bVar38) {
                  uVar15 = uVar14 & 7;
                  uVar5 = uVar14 + 7;
                  uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                  uVar14 = uVar5;
                  if (uVar26 <= uVar5) {
                    uVar14 = uVar26;
                  }
                  local_3c = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                               (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << uVar15) >> 0x19;
                }
                else {
                  iVar37 = param_1[0x19f];
                  uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                  uVar31 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                             (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << (uVar14 & 7)) >> 0x17
                  ;
                  iVar30 = (int)*(short *)(iVar37 + uVar31 * 4);
                  iVar36 = (int)*(short *)(iVar37 + uVar31 * 4 + 2);
                  iVar7 = iVar36;
                  if (iVar36 < 0) {
                    uVar14 = uVar14 + 9;
                    if (uVar26 <= uVar14) {
                      uVar14 = uVar26;
                    }
                    uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                    iVar7 = iVar30 + (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                        (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) <<
                                      (uVar14 & 7)) >> (iVar36 + 0x20U & 0xff));
                    iVar30 = (int)*(short *)(iVar37 + iVar7 * 4);
                    iVar7 = (int)*(short *)(iVar37 + iVar7 * 4 + 2);
                    if (iVar7 < 0) {
                      uVar14 = uVar14 - iVar36;
                      if (uVar26 <= uVar14) {
                        uVar14 = uVar26;
                      }
                      uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                      iVar7 = iVar30 + (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                          (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) <<
                                        (uVar14 & 7)) >> (iVar7 + 0x20U & 0xff));
                      iVar30 = (int)*(short *)(iVar37 + iVar7 * 4);
                      iVar7 = (int)*(short *)(iVar37 + iVar7 * 4 + 2);
                    }
                  }
                  uVar14 = uVar14 + iVar7;
                  local_3c = local_3c + iVar30 + -0x3c;
                  if (uVar26 <= uVar14) {
                    uVar14 = uVar26;
                  }
                  if (0x7f < local_3c) {
                    av_log(*param_1,0x10,"Invalid scale value %d\n",local_3c);
                    return 0xbebbb1b7;
                  }
                }
                bVar38 = false;
                *local_88 = (float)param_1[local_3c + 0x1e2];
                iVar7 = iVar12;
                while( true ) {
                  local_88 = local_88 + 1;
                  pcVar11 = pcVar11 + 1;
                  local_84 = (int *)((int)local_84 + 1);
                  iVar12 = iVar7 + 1;
                  if (iVar29 == iVar7) {
                    pcVar17 = (char *)param_1[0x77];
                    if ((int)pcVar17 <= iVar23) goto LAB_002a1640;
                    goto LAB_002a162e;
                  }
                  pcVar28 = local_78 + 1;
                  cVar3 = *local_78;
                  local_78 = pcVar28;
                  if (cVar3 != '\0') break;
LAB_002a153c:
                  if (((iVar23 < (int)pcVar17) && (param_1[local_7c + 0x78] == 0)) &&
                     ((*pcVar11 != '\0' ||
                      (((local_7c + -2 < (int)pcVar17 && (piVar18[2] == 0)) &&
                       ((pcVar11[iVar32 * (local_7c + -2) - iVar10] != '\0' ||
                        (((local_7c + -1 < (int)pcVar17 && (piVar18[3] == 0)) &&
                         ((pcVar11[iVar32 * (local_7c + -1) - iVar10] != '\0' ||
                          (((local_7c < (int)pcVar17 && (piVar18[4] == 0)) &&
                           (((char)*local_84 != '\0' ||
                            (((local_7c + 1 < (int)pcVar17 && (piVar18[5] == 0)) &&
                             ((*(char *)((int)local_84 + ((local_7c * iVar32 + iVar32) - iVar35)) !=
                               '\0' || (((local_7c + 2 < (int)pcVar17 && (piVar18[6] == 0)) &&
                                        ((*(char *)((int)local_84 +
                                                   (iVar32 * (local_7c + 2) - iVar35)) != '\0' ||
                                         (((local_7c + 3 < (int)pcVar17 && (piVar18[7] == 0)) &&
                                          (*(char *)((int)local_84 +
                                                    (iVar32 * (local_7c + 3) - iVar35)) != '\0')))))
                                        ))))))))))))))))))))) break;
                  *local_88 = 0.0;
                  iVar7 = iVar12;
                }
              } while( true );
            }
          }
          local_80 = local_7c + -3;
          if ((int)pcVar17 <= local_80) break;
LAB_002a162e:
          local_7c = local_7c + 1;
          piVar18 = piVar18 + 1;
        } while( true );
      }
LAB_002a1640:
      pfVar22 = (float *)(param_1 + 0x268);
      pfVar25 = pfVar22 + local_64 * 0x400;
      memset(pfVar25,0,0x1000);
      local_78 = (char *)param_1[0x77];
      if (0 < (int)local_78) {
        iVar7 = param_1[0x78];
        local_6c = 0;
        local_7c = 0;
        do {
          if (0 < iVar7) {
            piVar18 = (int *)param_1[0x7a];
            local_88 = (float *)(param_1 + local_7c + 0x12e);
            local_84 = piVar18;
            local_70 = (byte *)((int)param_1 + local_7c + 0x3d4);
            do {
              uVar31 = (uint)*local_70;
              piVar27 = local_84 + 1;
              iVar32 = *piVar27 - *local_84;
              if (uVar31 != 0) {
                if (uVar31 < 9) {
                  fVar39 = *local_88;
                  if (0 < iVar32) {
                    iVar35 = 0;
                    iVar23 = param_1[uVar31 * 4 + 0x1a3];
                    pfVar9 = pfVar25;
                    do {
                      uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                      uVar31 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                 (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << (uVar14 & 7)) >>
                               0x17;
                      iVar29 = (int)*(short *)(iVar23 + uVar31 * 4);
                      iVar10 = (int)*(short *)(iVar23 + uVar31 * 4 + 2);
                      iVar12 = iVar10;
                      if (iVar10 < 0) {
                        uVar14 = uVar14 + 9;
                        if (uVar26 <= uVar14) {
                          uVar14 = uVar26;
                        }
                        uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                        iVar12 = iVar29 + (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                             (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) <<
                                           (uVar14 & 7)) >> (iVar10 + 0x20U & 0xff));
                        iVar29 = (int)*(short *)(iVar23 + iVar12 * 4);
                        iVar12 = (int)*(short *)(iVar23 + iVar12 * 4 + 2);
                        if (iVar12 < 0) {
                          uVar14 = uVar14 - iVar10;
                          if (uVar26 <= uVar14) {
                            uVar14 = uVar26;
                          }
                          uVar31 = *(uint *)((int)param_2 + (uVar14 >> 3));
                          iVar12 = iVar29 + (((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                                               (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) <<
                                             (uVar14 & 7)) >> (iVar12 + 0x20U & 0xff));
                          iVar29 = (int)*(short *)(iVar23 + iVar12 * 4);
                          iVar12 = (int)*(short *)(iVar23 + iVar12 * 4 + 2);
                        }
                      }
                      uVar14 = uVar14 + iVar12;
                      iVar35 = iVar35 + 4;
                      if (uVar26 <= uVar14) {
                        uVar14 = uVar26;
                      }
                      fVar40 = (float)VectorSignedToFloat(iVar29 >> 0xc,(byte)(in_fpscr >> 0x16) & 3
                                                         );
                      fVar41 = (float)VectorSignedToFloat((iVar29 << 0x14) >> 0x1c,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar42 = (float)VectorSignedToFloat((iVar29 << 0x18) >> 0x1c,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar43 = (float)VectorSignedToFloat((iVar29 << 0x1c) >> 0x1c,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      *pfVar9 = fVar40 * SQRT(ABS(fVar40)) * fVar39;
                      pfVar9[1] = fVar41 * SQRT(ABS(fVar41)) * fVar39;
                      pfVar9[2] = fVar42 * SQRT(ABS(fVar42)) * fVar39;
                      pfVar9[3] = fVar43 * SQRT(ABS(fVar43)) * fVar39;
                      pfVar9 = pfVar9 + 4;
                    } while (iVar35 < iVar32);
                  }
                }
                else {
                  fVar39 = *local_88;
                  if (0 < iVar32) {
                    local_74 = 0;
                    iVar23 = param_1[uVar31 * 4 + 0x1a3];
                    pfVar9 = pfVar25;
                    do {
                      uVar15 = *(uint *)((int)param_2 + (uVar14 >> 3));
                      uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                 (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar14 & 7)) >>
                               0x17;
                      iVar10 = (int)*(short *)(iVar23 + uVar15 * 4);
                      iVar12 = (int)*(short *)(iVar23 + uVar15 * 4 + 2);
                      iVar35 = iVar12;
                      if (iVar12 < 0) {
                        uVar14 = uVar14 + 9;
                        if (uVar26 <= uVar14) {
                          uVar14 = uVar26;
                        }
                        uVar15 = *(uint *)((int)param_2 + (uVar14 >> 3));
                        iVar35 = iVar10 + (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                             (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) <<
                                           (uVar14 & 7)) >> (iVar12 + 0x20U & 0xff));
                        iVar10 = (int)*(short *)(iVar23 + iVar35 * 4);
                        iVar35 = (int)*(short *)(iVar23 + iVar35 * 4 + 2);
                        if (iVar35 < 0) {
                          uVar14 = uVar14 - iVar12;
                          if (uVar26 <= uVar14) {
                            uVar14 = uVar26;
                          }
                          uVar15 = *(uint *)((int)param_2 + (uVar14 >> 3));
                          iVar35 = iVar10 + (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                               (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) <<
                                             (uVar14 & 7)) >> (iVar35 + 0x20U & 0xff));
                          iVar10 = (int)*(short *)(iVar23 + iVar35 * 4);
                          iVar35 = (int)*(short *)(iVar23 + iVar35 * 4 + 2);
                        }
                      }
                      uVar14 = uVar14 + iVar35;
                      iVar35 = iVar10 >> 8;
                      iVar12 = (int)(char)iVar10;
                      if (uVar26 <= uVar14) {
                        uVar14 = uVar26;
                      }
                      if (uVar31 == 0xf) {
                        if (0x1e < iVar35 + 0xfU) {
                          uVar15 = uVar14 >> 3;
                          uVar5 = 4;
                          while( true ) {
                            pbVar1 = (byte *)((int)param_2 + uVar15);
                            uVar8 = uVar14;
                            if ((int)uVar14 < (int)uVar26) {
                              uVar8 = uVar14 + 1;
                            }
                            uVar33 = uVar14;
                            if ((int)uVar14 < (int)uVar26) {
                              uVar15 = uVar8 >> 3;
                              uVar33 = uVar8;
                            }
                            if (-1 < (int)(((uint)*pbVar1 << (uVar14 & 7)) << 0x18)) break;
                            uVar5 = uVar5 + 1;
                            uVar14 = uVar8;
                          }
                          uVar15 = *(uint *)((int)param_2 + uVar15);
                          uVar14 = uVar8 + uVar5;
                          if (uVar26 <= uVar8 + uVar5) {
                            uVar14 = uVar26;
                          }
                          iVar35 = (1 - ((iVar35 << 0x18) >> 0x1f & 2U)) *
                                   ((1 << (uVar5 & 0xff)) +
                                   (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                      (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar33 & 7)
                                    ) >> (0x20 - uVar5 & 0xff)));
                        }
                        if (0x1e < iVar12 + 0xfU) {
                          uVar15 = uVar14 >> 3;
                          uVar5 = 4;
                          while( true ) {
                            pbVar1 = (byte *)((int)param_2 + uVar15);
                            uVar8 = uVar14;
                            if ((int)uVar14 < (int)uVar26) {
                              uVar8 = uVar14 + 1;
                            }
                            uVar33 = uVar14;
                            if ((int)uVar14 < (int)uVar26) {
                              uVar15 = uVar8 >> 3;
                              uVar33 = uVar8;
                            }
                            if (-1 < (int)(((uint)*pbVar1 << (uVar14 & 7)) << 0x18)) break;
                            uVar5 = uVar5 + 1;
                            uVar14 = uVar8;
                          }
                          uVar15 = *(uint *)((int)param_2 + uVar15);
                          uVar14 = uVar8 + uVar5;
                          if (uVar26 <= uVar8 + uVar5) {
                            uVar14 = uVar26;
                          }
                          iVar12 = (1 - ((iVar10 << 0x18) >> 0x1f & 2U)) *
                                   ((1 << (uVar5 & 0xff)) +
                                   (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                      (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar33 & 7)
                                    ) >> (0x20 - uVar5 & 0xff)));
                        }
                      }
                      fVar40 = (float)VectorSignedToFloat(iVar35,(byte)(in_fpscr >> 0x16) & 3);
                      local_74 = local_74 + 2;
                      fVar41 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
                      *pfVar9 = fVar40 * SQRT(ABS(fVar40)) * fVar39;
                      pfVar9[1] = fVar41 * SQRT(ABS(fVar41)) * fVar39;
                      pfVar9 = pfVar9 + 2;
                    } while (local_74 < iVar32);
                  }
                }
              }
              pfVar25 = pfVar25 + iVar32;
              local_88 = local_88 + 1;
              local_84 = piVar27;
              local_70 = local_70 + 1;
            } while (piVar18 + iVar7 != piVar27);
          }
          local_7c = local_7c + iVar7;
          local_6c = local_6c + 1;
        } while ((char *)local_6c != local_78);
      }
      local_80 = *param_1;
      local_64 = local_64 + 1;
      if (*(int *)(local_80 + 0x1a0) <= local_64) goto LAB_002a1d36;
      iVar32 = param_1[0x78];
    } while( true );
  }
LAB_002a1aa0:
  iVar7 = param_1[0x75];
  if (iVar7 < 4) {
    if (0 < *(int *)(local_80 + 0x1a0)) {
      piVar18 = param_1 + 0x1a68;
      piVar27 = param_1 + 0x268;
      iVar32 = 0;
      do {
        piVar6 = piVar27 + 0x800;
        pvVar24 = (void *)(*(int *)(*(int *)(param_4 + 0x40) + iVar32 * 4) + param_5 * 4);
        if (iVar7 < 3) {
          if (-1 < iVar7) {
            (*(code *)param_1[0xd])(param_1 + 2,piVar18,piVar27);
          }
LAB_002a1af6:
          if (1 < (uint)param_1[0x76]) goto LAB_002a1ba6;
LAB_002a1afe:
          if ((param_1[0x75] & 0xfffffffdU) != 0) goto LAB_002a1ba6;
          (**(code **)(param_1[1] + 0x10))(pvVar24,piVar6,piVar18,param_1 + 0x1e68,0x200);
LAB_002a1b1e:
          uVar26 = param_1[0x75];
          bVar38 = false;
          if (uVar26 == 2) goto LAB_002a1bf0;
LAB_002a1b26:
          if (!bVar38 && 1 < (int)uVar26) {
            if (uVar26 != 3) goto LAB_002a1b3c;
            memcpy(piVar6,param_1 + 0x12a8,0x100);
            piVar6 = param_1 + 0x2268;
            (**(code **)(param_1[1] + 0x10))
                      (piVar27 + 0x840,param_1 + 0x1ca8,param_1 + 0x1ce8,piVar6,0x40);
            (**(code **)(param_1[1] + 0x10))
                      (piVar27 + 0x8c0,param_1 + 0x1d28,param_1 + 0x1d68,piVar6,0x40);
            (**(code **)(param_1[1] + 0x10))
                      (piVar27 + 0x940,param_1 + 0x1da8,param_1 + 0x1de8,piVar6,0x40);
            goto LAB_002a1c74;
          }
          if (uVar26 < 2) {
            memcpy(piVar6,param_1 + 0x1c68,0x800);
          }
        }
        else {
          if (iVar7 != 3) goto LAB_002a1af6;
          piVar20 = piVar18;
          piVar13 = piVar27;
          do {
            piVar21 = piVar20 + 0x80;
            (*(code *)param_1[0x2d])(param_1 + 0x22,piVar20,piVar13);
            piVar20 = piVar21;
            piVar13 = piVar13 + 0x80;
          } while (piVar21 != param_1 + 0x1e68);
          if ((uint)param_1[0x76] < 2) goto LAB_002a1afe;
LAB_002a1ba6:
          memcpy(pvVar24,piVar6,0x700);
          if (param_1[0x75] == 3) {
            piVar20 = param_1 + 0x2268;
            (**(code **)(param_1[1] + 0x10))
                      ((int)pvVar24 + 0x700,piVar27 + 0x9c0,piVar18,piVar20,0x40);
            (**(code **)(param_1[1] + 0x10))
                      ((int)pvVar24 + 0x900,param_1 + 0x1aa8,param_1 + 0x1ae8,piVar20,0x40);
            (**(code **)(param_1[1] + 0x10))
                      ((int)pvVar24 + 0xb00,param_1 + 0x1b28,param_1 + 0x1b68,piVar20,0x40);
            (**(code **)(param_1[1] + 0x10))
                      ((int)pvVar24 + 0xd00,param_1 + 0x1ba8,param_1 + 0x1be8,piVar20,0x40);
            (**(code **)(param_1[1] + 0x10))
                      (param_1 + 0x1268,param_1 + 0x1c28,param_1 + 0x1c68,piVar20,0x40);
            memcpy((void *)((int)pvVar24 + 0xf00),param_1 + 0x1268,0x100);
            goto LAB_002a1b1e;
          }
          (**(code **)(param_1[1] + 0x10))
                    ((int)pvVar24 + 0x700,piVar27 + 0x9c0,piVar18,param_1 + 0x2268,0x40);
          memcpy((void *)((int)pvVar24 + 0x900),param_1 + 0x1aa8,0x700);
          uVar26 = param_1[0x75];
          bVar38 = uVar26 == 2;
          if (!bVar38) goto LAB_002a1b26;
LAB_002a1bf0:
          memcpy(piVar6,param_1 + 0x1c68,0x700);
LAB_002a1c74:
          memcpy(piVar27 + 0x9c0,param_1 + 0x1e28,0x100);
        }
LAB_002a1b3c:
        iVar32 = iVar32 + 1;
        piVar27 = piVar27 + 0x400;
        if (*(int *)(*param_1 + 0x1a0) <= iVar32) {
          return 0;
        }
        iVar7 = param_1[0x75];
      } while( true );
    }
  }
  else {
    piVar18 = param_1 + 0x1a68;
    piVar27 = param_1 + 0x1c68;
    piVar6 = param_1 + 0xa68;
    iVar32 = 0;
    while( true ) {
      piVar20 = piVar6 + -0x800;
      pvVar24 = (void *)(*(int *)(*(int *)(param_4 + 0x40) + iVar32) + param_5 * 4);
      switch(iVar7) {
      case 4:
        (*(code *)param_1[0x72])(param_1,piVar18,piVar20,0x400);
        break;
      case 5:
        (*(code *)param_1[0x72])(param_1,piVar18,piVar20,0x200);
        (*(code *)param_1[0xd])(param_1 + 0x12,piVar27,piVar6 + -0x600);
        piVar20 = param_1 + 0x1e68;
        piVar13 = piVar27;
        do {
          piVar20 = piVar20 + -1;
          iVar7 = *piVar20;
          *piVar20 = *piVar13;
          *piVar13 = iVar7;
          piVar13 = piVar13 + 1;
        } while (param_1 + 0x1d68 != piVar20);
        break;
      case 6:
        (*(code *)param_1[0xd])(param_1 + 0x12,piVar18);
        piVar13 = piVar18;
        piVar20 = piVar27;
        do {
          piVar20 = piVar20 + -1;
          iVar7 = *piVar20;
          *piVar20 = *piVar13;
          *piVar13 = iVar7;
          piVar13 = piVar13 + 1;
        } while (param_1 + 0x1b68 != piVar20);
        (*(code *)param_1[0x72])(param_1,piVar27,piVar6 + -0x600,0x200);
        break;
      case 7:
        (*(code *)param_1[0xd])(param_1 + 2,piVar18,piVar20);
      }
      memcpy(pvVar24,piVar6,0x700);
      (**(code **)(param_1[1] + 0x10))
                ((int)pvVar24 + 0x700,piVar6 + 0x1c0,piVar18,param_1 + 0x2268,0x40);
      memcpy((void *)((int)pvVar24 + 0x900),param_1 + 0x1aa8,0x700);
      memcpy(piVar6,piVar27,0x700);
      memcpy(piVar6 + 0x1c0,param_1 + 0x1e28,0x100);
      piVar6 = piVar6 + 0x400;
      if (iVar32 == 4) break;
      iVar7 = param_1[0x75];
      iVar32 = iVar32 + 4;
    }
  }
  return 0;
LAB_002a1d36:
  if (((*(int *)(local_80 + 0x1a0) == 2) && (param_1[0x83] != 0)) &&
     ((pfVar25 = (float *)(param_1 + 0x668), 0 < (int)local_78 && (iVar7 = param_1[0x78], 0 < iVar7)
      ))) {
    piVar18 = (int *)param_1[0x7a];
    uVar26 = 0;
    iVar32 = 0;
    do {
      piVar27 = param_1 + iVar32 + 0x83;
      piVar6 = piVar18;
      do {
        piVar27 = piVar27 + 1;
        if (*piVar27 == 0) {
          pfVar22 = pfVar22 + (piVar6[1] - *piVar6);
          pfVar25 = pfVar25 + (piVar6[1] - *piVar6);
        }
        else {
          iVar35 = *piVar6;
          iVar23 = piVar6[1];
          if (iVar35 < iVar23) {
            pfVar9 = pfVar22;
            iVar12 = iVar35;
            pfVar19 = pfVar25;
            do {
              fVar40 = *pfVar9;
              iVar12 = iVar12 + 1;
              fVar39 = *pfVar19;
              *pfVar9 = fVar40 + fVar39;
              pfVar9 = pfVar9 + 1;
              *pfVar19 = fVar40 - fVar39;
              pfVar19 = pfVar19 + 1;
            } while (iVar23 != iVar12);
            pfVar22 = pfVar22 + (iVar23 - iVar35);
            pfVar25 = pfVar25 + (iVar23 - iVar35);
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar18 + iVar7 != piVar6);
      uVar26 = uVar26 + 1;
      iVar32 = iVar32 + iVar7;
    } while ((char *)uVar26 != local_78);
  }
  goto LAB_002a1aa0;
}
