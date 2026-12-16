// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、VectorSignedToFloat、av_rdft_calc、hypot，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00037660，按多分支选择处理路径。
// 名称：FUN_00037630
// 地址：0x37630
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_00037630(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  void *__dest;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  int iVar15;
  char *pcVar16;
  int *piVar17;
  int *piVar19;
  int *piVar18;
  float *pfVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint in_fpscr;
  uint uVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  double dVar47;
  int local_98;
  uint local_8c;
  double local_70;
  double local_68;
  int local_5c [2];

  iVar27 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  uVar8 = 1 << (*(uint *)(iVar27 + 0x38) & 0xff);
  local_5c[0] = param_2;
  if (uVar8 < *(uint *)(param_2 + 0x4c)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","insamples->nb_samples <= win_size",
           "libavfilter/avf_showspectrum.c",0x1f0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (uVar8 != *(uint *)(param_2 + 0x4c)) {
    local_8c = 0;
    goto LAB_00037660;
  }
  iVar3 = 1 << (*(uint *)(iVar27 + 0x38) - 1 & 0xff);
  piVar10 = *(int **)(iVar27 + 0xc);
  local_8c = iVar3 << 1;
  dVar47 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = **(int **)(*(int *)(param_1 + 8) + 0x20);
  iVar12 = *(int *)(iVar27 + 0x18);
  if (uVar8 != iVar3 * 2) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","insamples->nb_samples == win_size",
           "libavfilter/avf_showspectrum.c",0x13a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar26 = *(int *)(iVar27 + 0x14);
  if (iVar26 < 1) {
    iVar3 = *(int *)(iVar11 + 0x18);
    if (0 < iVar3) goto LAB_00037730;
  }
  else {
    iVar22 = *(int *)(iVar27 + 0x3c);
    piVar17 = *(int **)(param_2 + 0x40);
    if (0 < iVar3 * 2) {
      pfVar13 = *(float **)(iVar27 + 0x40);
      piVar28 = (int *)(iVar22 + -4);
      piVar18 = piVar17;
      do {
        piVar19 = piVar18 + 1;
        piVar28 = piVar28 + 1;
        pfVar20 = (float *)*piVar28;
        psVar4 = (short *)(*piVar18 + -2);
        pfVar25 = pfVar13;
        do {
          psVar4 = psVar4 + 1;
          fVar38 = *pfVar25;
          pfVar25 = pfVar25 + 1;
          fVar40 = (float)VectorSignedToFloat((int)*psVar4,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar20 = fVar40 * fVar38;
          pfVar20 = pfVar20 + 1;
        } while (pfVar13 + iVar3 * 2 != pfVar25);
        piVar18 = piVar19;
      } while (piVar17 + iVar26 != piVar19);
    }
    iVar3 = 0;
    while( true ) {
      iVar26 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      av_rdft_calc(*(undefined4 *)(iVar27 + 0x34),*(undefined4 *)(iVar22 + iVar26));
      iVar26 = *(int *)(iVar27 + 0x14);
      if (iVar26 <= iVar3) break;
      iVar22 = *(int *)(iVar27 + 0x3c);
    }
    iVar3 = *(int *)(iVar11 + 0x18);
    if (0 < iVar3) {
LAB_00037730:
      puVar5 = *(undefined4 **)(iVar27 + 0x48);
      puVar6 = puVar5;
      do {
        *puVar6 = 0;
        puVar6[1] = 0x42ff0000;
        puVar7 = puVar6 + 3;
        puVar6[2] = 0x42ff0000;
        puVar6 = puVar7;
      } while (puVar5 + iVar3 * 3 != puVar7);
    }
    if (0 < iVar26) {
      iVar22 = *(int *)(iVar27 + 0x20);
      iVar21 = 0;
      local_98 = 0;
      do {
        if (iVar22 == 0) {
          fVar38 = (float)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
          fVar38 = 256.0 / fVar38;
          fVar40 = fVar38;
          if (*(int *)(iVar27 + 0x24) != 0) {
            if (*(int *)(iVar27 + 0x24) != 1) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/avf_showspectrum.c",0x16a
                    );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            iVar15 = 1;
            fVar43 = fVar38;
            goto LAB_00037800;
          }
          fVar43 = fVar38 * 3.1415927;
          if (iVar26 != 1) goto LAB_000377b6;
LAB_00037b2e:
          fVar43 = *(float *)(iVar27 + 0x2c) * 0.0;
          if (iVar12 < 1) break;
          iVar15 = 0;
          fVar44 = fVar43;
LAB_00037810:
          iVar23 = 0;
          fVar40 = 0.13;
          iVar9 = *(int *)(iVar27 + 0x48);
          pfVar13 = *(float **)(*(int *)(iVar27 + 0x3c) + iVar21 * 4);
          fVar45 = 0.3;
          uVar14 = *(undefined4 *)(iVar27 + 0x28);
          do {
            iVar24 = iVar23;
            if (iVar22 != 0) {
              iVar24 = iVar23 + local_98;
            }
            pfVar25 = (float *)(iVar24 * 0xc + iVar9);
            dVar31 = hypot((double)*pfVar13,(double)pfVar13[1]);
            fVar30 = (float)((1.0 / (SQRT(dVar47) * 32768.0)) * dVar31);
            switch(uVar14) {
            case 0:
              break;
            case 1:
              fVar30 = SQRT(fVar30);
              goto joined_r0x000379c6;
            case 2:
              dVar31 = cbrt((double)fVar30);
              fVar30 = (float)dVar31;
              break;
            case 3:
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar30 < 1.0) {
                dVar31 = (double)fVar30;
                uVar8 = in_fpscr | (uint)(dVar31 < 1e-06) << 0x1f | (uint)(dVar31 == 1e-06) << 0x1e;
                in_fpscr = uVar8 | (uint)NAN(dVar31) << 0x1c;
                bVar2 = (byte)(uVar8 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar30 = 0.0;
                }
                else {
                  dVar31 = log(dVar31);
                  fVar30 = (float)(dVar31 / 13.815510557964274 + 1.0);
                }
              }
              else {
                fVar30 = 1.0;
              }
              break;
            default:
              av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/avf_showspectrum.c",0x199
                    );
                    /* WARNING: Subroutine does not return */
              abort();
            }
joined_r0x000379c6:
            if (iVar15 == 1) {
              uVar8 = in_fpscr & 0xfffffff;
              uVar1 = uVar8 | (uint)(fVar30 == 0.13) << 0x1e;
              uVar29 = uVar1 | (uint)(0.13 <= fVar30) << 0x1d;
              fVar41 = fVar40;
              if (!(bool)((byte)(uVar29 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                fVar33 = -0.025487475;
                fVar34 = 0.1573301;
                fVar35 = 0.035871264;
                fVar39 = 0.0;
                fVar37 = 0.0;
                fVar36 = 0.0;
                fVar42 = 0.0;
                fVar32 = fVar40;
              }
              else {
                uVar1 = uVar8 | (uint)(fVar30 == 0.3) << 0x1e;
                uVar29 = uVar1 | (uint)(0.3 <= fVar30) << 0x1d;
                if (!(bool)((byte)(uVar29 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                  fVar33 = 0.17475554;
                  fVar39 = -0.025487475;
                  fVar34 = 0.17724362;
                  fVar37 = 0.1573301;
                  fVar35 = 0.18572281;
                  fVar36 = 0.035871264;
                  fVar32 = fVar45;
                  fVar41 = 0.17000002;
                  fVar42 = fVar40;
                }
                else {
                  uVar1 = uVar8 | (uint)(fVar30 == 0.6) << 0x1e;
                  uVar29 = uVar1 | (uint)(0.6 <= fVar30) << 0x1d;
                  if (!(bool)((byte)(uVar29 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                    fVar33 = 0.47132075;
                    fVar39 = 0.17475554;
                    fVar34 = -0.1593064;
                    fVar37 = 0.17724362;
                    fVar35 = 0.2818498;
                    fVar36 = 0.18572281;
                    fVar32 = 0.6;
                    fVar41 = fVar45;
                    fVar42 = fVar45;
                  }
                  else {
                    uVar1 = uVar8 | (uint)(fVar30 == 0.73) << 0x1e;
                    uVar29 = uVar1 | (uint)(0.73 <= fVar30) << 0x1d;
                    if (!(bool)((byte)(uVar29 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                      fVar33 = 0.24352759;
                      fVar39 = 0.47132075;
                      fVar34 = -0.3716071;
                      fVar37 = -0.1593064;
                      fVar35 = 0.65830624;
                      fVar36 = 0.2818498;
                      fVar32 = 0.73;
                      fVar42 = 0.6;
                    }
                    else {
                      uVar1 = uVar8 | (uint)(fVar30 == 0.78) << 0x1e;
                      uVar29 = uVar1 | (uint)(0.78 <= fVar30) << 0x1d;
                      if (!(bool)((byte)(uVar29 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
                        fVar33 = 0.16866496;
                        fVar39 = 0.24352759;
                        fVar34 = -0.43074676;
                        fVar37 = -0.3716071;
                        fVar35 = 0.7631854;
                        fVar36 = 0.65830624;
                        fVar32 = 0.78;
                        fVar41 = 0.049999952;
                        fVar42 = 0.73;
                      }
                      else {
                        uVar8 = uVar8 | (uint)(fVar30 == 0.91) << 0x1e;
                        uVar29 = uVar8 | (uint)(0.91 <= fVar30) << 0x1d;
                        if (!(bool)((byte)(uVar29 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
                          fVar33 = 0.033136364;
                          fVar39 = 0.16866496;
                          fVar34 = -0.20454545;
                          fVar37 = -0.43074676;
                          fVar35 = 0.95336366;
                          fVar36 = 0.7631854;
                          fVar32 = 0.91;
                          fVar41 = 0.13000005;
                          fVar42 = 0.78;
                        }
                        else {
                          fVar39 = 0.033136364;
                          fVar37 = -0.20454545;
                          fVar36 = 0.95336366;
                          fVar33 = 0.0;
                          fVar34 = 0.0;
                          fVar32 = 1.0;
                          fVar41 = 0.089999974;
                          fVar35 = 1.0;
                          fVar42 = 0.91;
                        }
                      }
                    }
                  }
                }
              }
              uVar8 = uVar29 & 0xfffffff | (uint)(fVar30 == fVar42) << 0x1e;
              in_fpscr = uVar8 | (uint)(fVar42 <= fVar30) << 0x1d;
              if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar8 >> 0x1e,0)) {
                uVar8 = uVar29 & 0xfffffff | (uint)(fVar30 < fVar32) << 0x1f;
                in_fpscr = uVar8 | (uint)(NAN(fVar30) || NAN(fVar32)) << 0x1c;
                if ((byte)(uVar8 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  fVar36 = fVar35;
                  fVar37 = fVar34;
                  fVar39 = fVar33;
                }
                else {
                  fVar41 = (fVar30 - fVar42) / fVar41;
                  fVar30 = 1.0 - fVar41;
                  fVar36 = fVar41 * fVar35 + fVar30 * fVar36;
                  fVar37 = fVar41 * fVar34 + fVar30 * fVar37;
                  fVar39 = fVar41 * fVar33 + fVar30 * fVar39;
                }
              }
              *pfVar25 = *pfVar25 + fVar38 * fVar36;
              pfVar25[1] = pfVar25[1] + fVar37 * fVar43;
              pfVar25[2] = pfVar25[2] + fVar39 * fVar44;
            }
            else {
              *pfVar25 = *pfVar25 + fVar38 * fVar30;
              pfVar25[1] = pfVar25[1] + fVar30 * fVar43;
              pfVar25[2] = pfVar25[2] + fVar30 * fVar44;
            }
            iVar23 = iVar23 + 1;
            pfVar13 = pfVar13 + 2;
          } while (iVar23 < iVar12);
        }
        else {
          if (iVar22 != 1) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/avf_showspectrum.c",0x174);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar15 = *(int *)(iVar27 + 0x24);
          fVar38 = 256.0;
          fVar40 = fVar38;
          if (iVar15 == 0) {
            fVar43 = fVar38;
            if (iVar26 == 1) goto LAB_00037b2e;
LAB_000377b6:
            iVar15 = 0;
            dVar46 = (double)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
            dVar31 = (double)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
            sincos((dVar46 * 6.283185307179586) / dVar31,&local_68,&local_70);
            fVar38 = (float)(local_70 * 0.5 * (double)fVar43);
            fVar43 = (float)(local_68 * 0.5 * (double)fVar43);
          }
          else {
            fVar43 = fVar38;
          }
LAB_00037800:
          fVar43 = *(float *)(iVar27 + 0x2c) * fVar43;
          fVar44 = *(float *)(iVar27 + 0x2c) * fVar38;
          fVar38 = fVar40;
          if (0 < iVar12) goto LAB_00037810;
        }
        iVar21 = iVar21 + 1;
        local_98 = local_98 + iVar12;
      } while (iVar26 != iVar21);
    }
  }
  if (*(int *)(iVar27 + 0x1c) == 1) {
    piVar28 = piVar10 + 8;
    piVar17 = piVar10;
    do {
      if (0 < iVar3) {
        iVar12 = 0;
        do {
          __dest = (void *)(*piVar28 * iVar12 + *piVar17);
          iVar12 = iVar12 + 1;
          memmove(__dest,(void *)((int)__dest + 1),*(int *)(iVar11 + 0x14) - 1);
          iVar3 = *(int *)(iVar11 + 0x18);
        } while (iVar12 < iVar3);
      }
      piVar17 = piVar17 + 1;
      piVar28 = piVar28 + 1;
    } while (piVar10 + 3 != piVar17);
    iVar3 = *(int *)(iVar11 + 0x18);
    iVar12 = *(int *)(iVar11 + 0x14) + -1;
    *(int *)(iVar27 + 0x30) = iVar12;
  }
  else {
    iVar12 = *(int *)(iVar27 + 0x30);
  }
  iVar26 = 0;
  piVar17 = piVar10 + 8;
  do {
    pcVar16 = (char *)(piVar17[-8] + *piVar17 * (iVar3 + -1) + iVar12);
    if (0 < iVar3) {
      iVar22 = iVar26 << 2;
      iVar12 = 0;
      do {
        fVar38 = *(float *)(*(int *)(iVar27 + 0x48) + iVar22);
        if (fVar38 <= 255.0) {
          if (0.0 <= fVar38) {
            dVar47 = (double)fVar38;
          }
          else {
            dVar47 = 0.0;
          }
        }
        else {
          dVar47 = 255.0;
        }
        dVar47 = rint(dVar47);
        iVar12 = iVar12 + 1;
        iVar22 = iVar22 + 0xc;
        *pcVar16 = (0.0 < dVar47) * (char)(longlong)dVar47;
        iVar3 = *(int *)(iVar11 + 0x18);
        pcVar16 = pcVar16 + -*piVar17;
      } while (iVar12 < iVar3);
      iVar12 = *(int *)(iVar27 + 0x30);
    }
    iVar26 = iVar26 + 1;
    piVar17 = piVar17 + 1;
  } while (iVar26 != 3);
  if (*(int *)(iVar27 + 0x1c) == 2) {
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_2 + 0x8c);
      iVar3 = *(int *)(iVar11 + 0x14);
      piVar10[0x22] = *(int *)(param_2 + 0x88);
      piVar10[0x23] = iVar12;
      *(undefined4 *)(iVar27 + 0x30) = 1;
      if (1 < iVar3) goto LAB_00037660;
    }
    else {
      iVar12 = iVar12 + 1;
      iVar3 = *(int *)(iVar11 + 0x14);
      *(int *)(iVar27 + 0x30) = iVar12;
      if (iVar12 < iVar3) {
        if (iVar12 != 0) goto LAB_00037660;
        goto LAB_00037c60;
      }
    }
LAB_00037c5a:
    *(undefined4 *)(iVar27 + 0x30) = 0;
  }
  else {
    iVar26 = *(int *)(param_2 + 0x8c);
    iVar3 = *(int *)(iVar11 + 0x14);
    piVar10[0x22] = *(int *)(param_2 + 0x88);
    piVar10[0x23] = iVar26;
    *(int *)(iVar27 + 0x30) = iVar12 + 1;
    if (iVar3 <= iVar12 + 1) goto LAB_00037c5a;
  }
LAB_00037c60:
  *(undefined4 *)(iVar27 + 0x10) = 1;
  uVar14 = av_frame_clone(*(undefined4 *)(iVar27 + 0xc));
  uVar8 = FUN_000399b0(iVar11,uVar14);
  local_8c = local_8c & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    local_8c = uVar8;
  }
LAB_00037660:
  av_frame_free(local_5c);
  return local_8c;
}
