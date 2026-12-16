// 功能：实现 av_audio_convert：转换、编码或序列化数据；调用 VectorSignedToFloat、lrintf、llrintf、lrint、llrint，操作全局量 LAB_00098f80、LAB_00098f84，根据条件分支处理，包含循环遍历。
// 名称：av_audio_convert
// 地址：0x98e3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_audio_convert(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  ushort *puVar12;
  float *pfVar13;
  byte *pbVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint in_fpscr;
  double dVar21;
  longlong lVar22;
  undefined4 *local_5c;

  iVar5 = *(int *)(param_1 + 4);
  if (0 < iVar5) {
    piVar7 = (int *)(param_3 + -4);
    iVar18 = 0;
    piVar20 = (int *)(param_5 + -4);
    puVar19 = (undefined4 *)(param_4 + -4);
    local_5c = (undefined4 *)(param_2 + -4);
    do {
      while( true ) {
        piVar7 = piVar7 + 1;
        iVar16 = *piVar7;
        piVar20 = piVar20 + 1;
        iVar17 = *piVar20;
        local_5c = local_5c + 1;
        pdVar9 = (double *)*local_5c;
        puVar19 = puVar19 + 1;
        pdVar11 = (double *)*puVar19;
        pdVar15 = (double *)(param_6 * iVar16 + (int)pdVar9);
        if (pdVar9 != (double *)0x0) break;
joined_r0x000991fa:
        iVar18 = iVar18 + 1;
        if (iVar5 <= iVar18) {
          return 0;
        }
      }
      iVar8 = *(int *)(param_1 + 8);
      if (iVar8 != 0) {
        if (iVar8 == 1) {
          if (iVar17 == 1) {
            do {
              *(ushort *)pdVar9 = (*(byte *)pdVar11 - 0x80) * 0x100;
              pdVar9 = (double *)((int)pdVar9 + iVar16);
              pdVar11 = (double *)((int)pdVar11 + 1);
            } while (pdVar9 < pdVar15);
          }
          else {
            do {
              bVar1 = *(byte *)pdVar11;
              pdVar11 = (double *)((int)pdVar11 + iVar17);
              *(ushort *)pdVar9 = (bVar1 - 0x80) * 0x100;
              pdVar9 = (double *)((int)pdVar9 + iVar16);
            } while (pdVar9 < pdVar15);
          }
        }
        else {
          if (iVar8 == 2) {
            if (iVar17 != 1) {
              do {
                bVar1 = *(byte *)pdVar11;
                pdVar11 = (double *)((int)pdVar11 + iVar17);
                *(uint *)pdVar9 = (bVar1 - 0x80) * 0x1000000;
                pdVar9 = (double *)((int)pdVar9 + iVar16);
              } while (pdVar9 < pdVar15);
              goto LAB_00098f80;
            }
            do {
              *(uint *)pdVar9 = (*(byte *)pdVar11 - 0x80) * 0x1000000;
              pdVar9 = (double *)((int)pdVar9 + iVar16);
              pdVar11 = (double *)((int)pdVar11 + 1);
            } while (pdVar9 < pdVar15);
            iVar5 = *(int *)(param_1 + 4);
            goto LAB_00098f84;
          }
          if (iVar8 == 3) {
            if (iVar17 == 1) {
              do {
                dVar21 = (double)VectorSignedToFloat(*(byte *)pdVar11 - 0x80,
                                                     (byte)(in_fpscr >> 0x16) & 3);
                *(float *)pdVar9 = (float)(dVar21 * 0.0078125);
                pdVar9 = (double *)((int)pdVar9 + iVar16);
                pdVar11 = (double *)((int)pdVar11 + 1);
              } while (pdVar9 < pdVar15);
            }
            else {
              do {
                bVar1 = *(byte *)pdVar11;
                pdVar11 = (double *)((int)pdVar11 + iVar17);
                dVar21 = (double)VectorSignedToFloat(bVar1 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
                *(float *)pdVar9 = (float)(dVar21 * 0.0078125);
                pdVar9 = (double *)((int)pdVar9 + iVar16);
              } while (pdVar9 < pdVar15);
            }
          }
          else if (iVar8 == 4) {
            if (iVar17 == 1) {
              do {
                dVar21 = (double)VectorSignedToFloat(*(byte *)pdVar11 - 0x80,
                                                     (byte)(in_fpscr >> 0x16) & 3);
                *pdVar9 = dVar21 * 0.0078125;
                pdVar9 = (double *)((int)pdVar9 + iVar16);
                pdVar11 = (double *)((int)pdVar11 + 1);
              } while (pdVar9 < pdVar15);
            }
            else {
              do {
                bVar1 = *(byte *)pdVar11;
                pdVar11 = (double *)((int)pdVar11 + iVar17);
                dVar21 = (double)VectorSignedToFloat(bVar1 - 0x80,(byte)(in_fpscr >> 0x16) & 3);
                *pdVar9 = dVar21 * 0.0078125;
                pdVar9 = (double *)((int)pdVar9 + iVar16);
              } while (pdVar9 < pdVar15);
            }
          }
          else {
            if (iVar8 == 10) {
              if (iVar16 == 1) {
                do {
                  pbVar14 = (byte *)((int)pdVar11 + 1);
                  pdVar11 = (double *)((int)pdVar11 + iVar17);
                  pdVar10 = (double *)((int)pdVar9 + 1);
                  *(byte *)pdVar9 = *pbVar14 + 0x80;
                  pdVar9 = pdVar10;
                } while (pdVar10 < pdVar15);
                iVar5 = *(int *)(param_1 + 4);
                goto LAB_00098f84;
              }
              do {
                pbVar14 = (byte *)((int)pdVar11 + 1);
                pdVar11 = (double *)((int)pdVar11 + iVar17);
                *(byte *)pdVar9 = *pbVar14 + 0x80;
                pdVar9 = (double *)((int)pdVar9 + iVar16);
              } while (pdVar9 < pdVar15);
LAB_00098f80:
              iVar5 = *(int *)(param_1 + 4);
              goto LAB_00098f84;
            }
            if (iVar8 == 0xb) {
              do {
                puVar12 = (ushort *)((int)pdVar11 + iVar17);
                *(ushort *)pdVar9 = *(ushort *)pdVar11;
                pdVar9 = (double *)((int)pdVar9 + iVar16);
                if (pdVar15 <= pdVar9) break;
                pdVar11 = (double *)((int)puVar12 + iVar17);
                *(ushort *)pdVar9 = *puVar12;
                pdVar9 = (double *)((int)pdVar9 + iVar16);
              } while (pdVar9 < pdVar15);
            }
            else {
              if (iVar8 == 0xc) {
                do {
                  uVar2 = *(ushort *)pdVar11;
                  pdVar11 = (double *)((int)pdVar11 + iVar17);
                  *(int *)pdVar9 = (int)(short)uVar2 << 0x10;
                  pdVar9 = (double *)((int)pdVar9 + iVar16);
                } while (pdVar9 < pdVar15);
                goto LAB_00098f80;
              }
              if (iVar8 == 0xd) {
                do {
                  uVar2 = *(ushort *)pdVar11;
                  pdVar11 = (double *)((int)pdVar11 + iVar17);
                  dVar21 = (double)VectorSignedToFloat((int)(short)uVar2,
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  *(float *)pdVar9 = (float)(dVar21 * 3.0517578125e-05);
                  pdVar9 = (double *)((int)pdVar9 + iVar16);
                } while (pdVar9 < pdVar15);
              }
              else if (iVar8 == 0xe) {
                do {
                  uVar2 = *(ushort *)pdVar11;
                  pdVar11 = (double *)((int)pdVar11 + iVar17);
                  dVar21 = (double)VectorSignedToFloat((int)(short)uVar2,
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  *pdVar9 = dVar21 * 3.0517578125e-05;
                  pdVar9 = (double *)((int)pdVar9 + iVar16);
                } while (pdVar9 < pdVar15);
              }
              else {
                if (iVar8 == 0x14) {
                  if (iVar16 == 1) {
                    do {
                      pbVar14 = (byte *)((int)pdVar11 + 3);
                      pdVar11 = (double *)((int)pdVar11 + iVar17);
                      pdVar10 = (double *)((int)pdVar9 + 1);
                      *(byte *)pdVar9 = *pbVar14 + 0x80;
                      pdVar9 = pdVar10;
                    } while (pdVar10 < pdVar15);
                    iVar5 = *(int *)(param_1 + 4);
                    goto LAB_00098f84;
                  }
                  do {
                    pbVar14 = (byte *)((int)pdVar11 + 3);
                    pdVar11 = (double *)((int)pdVar11 + iVar17);
                    *(byte *)pdVar9 = *pbVar14 + 0x80;
                    pdVar9 = (double *)((int)pdVar9 + iVar16);
                  } while (pdVar9 < pdVar15);
                  goto LAB_00098f80;
                }
                if (iVar8 == 0x15) {
                  do {
                    *(ushort *)pdVar9 = *(ushort *)((int)pdVar11 + 2);
                    pdVar9 = (double *)((int)pdVar9 + iVar16);
                    if (pdVar15 <= pdVar9) break;
                    puVar12 = (ushort *)((int)pdVar11 + iVar17 + 2);
                    pdVar11 = (double *)((int)pdVar11 + iVar17 * 2);
                    *(ushort *)pdVar9 = *puVar12;
                    pdVar9 = (double *)((int)pdVar9 + iVar16);
                  } while (pdVar9 < pdVar15);
                }
                else {
                  if (iVar8 == 0x16) {
                    do {
                      pfVar13 = (float *)((int)pdVar11 + iVar17);
                      *(float *)pdVar9 = *(float *)pdVar11;
                      pdVar9 = (double *)((int)pdVar9 + iVar16);
                      if (pdVar15 <= pdVar9) break;
                      pdVar11 = (double *)((int)pfVar13 + iVar17);
                      *(float *)pdVar9 = *pfVar13;
                      pdVar9 = (double *)((int)pdVar9 + iVar16);
                    } while (pdVar9 < pdVar15);
                    goto LAB_00098f80;
                  }
                  if (iVar8 == 0x17) {
                    do {
                      fVar3 = *(float *)pdVar11;
                      pdVar11 = (double *)((int)pdVar11 + iVar17);
                      dVar21 = (double)VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
                      *(float *)pdVar9 = (float)(dVar21 * 4.656612873077393e-10);
                      pdVar9 = (double *)((int)pdVar9 + iVar16);
                    } while (pdVar9 < pdVar15);
                  }
                  else if (iVar8 == 0x18) {
                    do {
                      fVar3 = *(float *)pdVar11;
                      pdVar11 = (double *)((int)pdVar11 + iVar17);
                      dVar21 = (double)VectorSignedToFloat(fVar3,(byte)(in_fpscr >> 0x16) & 3);
                      *pdVar9 = dVar21 * 4.656612873077393e-10;
                      pdVar9 = (double *)((int)pdVar9 + iVar16);
                    } while (pdVar9 < pdVar15);
                  }
                  else {
                    if (iVar8 == 0x1e) {
                      do {
                        while( true ) {
                          lVar4 = lrintf(*(float *)pdVar11 * 128.0);
                          if ((lVar4 + 0x80U & 0xffffff00) == 0) break;
                          *(byte *)pdVar9 = (byte)(-0x80 - lVar4 >> 0x1f);
                          pdVar9 = (double *)((int)pdVar9 + iVar16);
                          pdVar11 = (double *)((int)pdVar11 + iVar17);
                          if (pdVar15 <= pdVar9) goto LAB_000992b4;
                        }
                        *(byte *)pdVar9 = (byte)(lVar4 + 0x80U);
                        pdVar9 = (double *)((int)pdVar9 + iVar16);
                        pdVar11 = (double *)((int)pdVar11 + iVar17);
                      } while (pdVar9 < pdVar15);
LAB_000992b4:
                      iVar5 = *(int *)(param_1 + 4);
                      goto LAB_00098f84;
                    }
                    if (iVar8 == 0x1f) {
                      do {
                        while( true ) {
                          lVar4 = lrintf(*(float *)pdVar11 * 32768.0);
                          if ((lVar4 + 0x8000U & 0xffff0000) == 0) break;
                          *(ushort *)pdVar9 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
                          pdVar9 = (double *)((int)pdVar9 + iVar16);
                          pdVar11 = (double *)((int)pdVar11 + iVar17);
                          if (pdVar15 <= pdVar9) goto joined_r0x000991fa;
                        }
                        *(ushort *)pdVar9 = (ushort)lVar4;
                        pdVar9 = (double *)((int)pdVar9 + iVar16);
                        pdVar11 = (double *)((int)pdVar11 + iVar17);
                      } while (pdVar9 < pdVar15);
                    }
                    else {
                      if (iVar8 == 0x20) {
                        do {
                          while( true ) {
                            lVar22 = llrintf(*(float *)pdVar11 * 2.1474836e+09);
                            iVar5 = (int)((ulonglong)lVar22 >> 0x20);
                            if (iVar5 + (uint)(0x7fffffff < (uint)(float)lVar22) == 0) break;
                            *(uint *)pdVar9 = iVar5 >> 0x1f ^ 0x7fffffff;
                            pdVar9 = (double *)((int)pdVar9 + iVar16);
                            pdVar11 = (double *)((int)pdVar11 + iVar17);
                            if (pdVar15 <= pdVar9) goto LAB_000992b4;
                          }
                          *(float *)pdVar9 = (float)lVar22;
                          pdVar9 = (double *)((int)pdVar9 + iVar16);
                          pdVar11 = (double *)((int)pdVar11 + iVar17);
                        } while (pdVar9 < pdVar15);
                        goto LAB_000992b4;
                      }
                      if (iVar8 == 0x21) {
                        do {
                          pfVar13 = (float *)((int)pdVar11 + iVar17);
                          *(float *)pdVar9 = *(float *)pdVar11;
                          pdVar9 = (double *)((int)pdVar9 + iVar16);
                          if (pdVar15 <= pdVar9) break;
                          pdVar11 = (double *)((int)pfVar13 + iVar17);
                          *(float *)pdVar9 = *pfVar13;
                          pdVar9 = (double *)((int)pdVar9 + iVar16);
                        } while (pdVar9 < pdVar15);
                      }
                      else if (iVar8 == 0x22) {
                        do {
                          fVar3 = *(float *)pdVar11;
                          pdVar11 = (double *)((int)pdVar11 + iVar17);
                          *pdVar9 = (double)fVar3;
                          pdVar9 = (double *)((int)pdVar9 + iVar16);
                        } while (pdVar9 < pdVar15);
                      }
                      else {
                        if (iVar8 == 0x28) {
                          do {
                            while( true ) {
                              lVar4 = lrint(*pdVar11 * 128.0);
                              if ((lVar4 + 0x80U & 0xffffff00) == 0) break;
                              *(byte *)pdVar9 = (byte)(-0x80 - lVar4 >> 0x1f);
                              pdVar9 = (double *)((int)pdVar9 + iVar16);
                              pdVar11 = (double *)((int)pdVar11 + iVar17);
                              if (pdVar15 <= pdVar9) goto LAB_000992b4;
                            }
                            *(byte *)pdVar9 = (byte)(lVar4 + 0x80U);
                            pdVar9 = (double *)((int)pdVar9 + iVar16);
                            pdVar11 = (double *)((int)pdVar11 + iVar17);
                          } while (pdVar9 < pdVar15);
                          goto LAB_000992b4;
                        }
                        if (iVar8 == 0x29) {
                          do {
                            while( true ) {
                              lVar4 = lrint(*pdVar11 * 32768.0);
                              if ((lVar4 + 0x8000U & 0xffff0000) == 0) break;
                              *(ushort *)pdVar9 = (ushort)(lVar4 >> 0x1f) ^ 0x7fff;
                              pdVar9 = (double *)((int)pdVar9 + iVar16);
                              pdVar11 = (double *)((int)pdVar11 + iVar17);
                              if (pdVar15 <= pdVar9) goto joined_r0x000991fa;
                            }
                            *(ushort *)pdVar9 = (ushort)lVar4;
                            pdVar9 = (double *)((int)pdVar9 + iVar16);
                            pdVar11 = (double *)((int)pdVar11 + iVar17);
                          } while (pdVar9 < pdVar15);
                        }
                        else {
                          if (iVar8 == 0x2a) {
                            do {
                              while( true ) {
                                lVar22 = llrint(*pdVar11 * 2147483648.0);
                                iVar5 = (int)((ulonglong)lVar22 >> 0x20);
                                if (iVar5 + (uint)(0x7fffffff < (uint)(float)lVar22) == 0) break;
                                *(uint *)pdVar9 = iVar5 >> 0x1f ^ 0x7fffffff;
                                pdVar9 = (double *)((int)pdVar9 + iVar16);
                                pdVar11 = (double *)((int)pdVar11 + iVar17);
                                if (pdVar15 <= pdVar9) goto LAB_000992b4;
                              }
                              *(float *)pdVar9 = (float)lVar22;
                              pdVar9 = (double *)((int)pdVar9 + iVar16);
                              pdVar11 = (double *)((int)pdVar11 + iVar17);
                            } while (pdVar9 < pdVar15);
                            goto LAB_000992b4;
                          }
                          if (iVar8 == 0x2b) {
                            do {
                              dVar21 = *pdVar11;
                              pdVar11 = (double *)((int)pdVar11 + iVar17);
                              *(float *)pdVar9 = (float)dVar21;
                              pdVar9 = (double *)((int)pdVar9 + iVar16);
                            } while (pdVar9 < pdVar15);
                          }
                          else {
                            if (iVar8 != 0x2c) {
                              return 0xffffffff;
                            }
                            do {
                              fVar3 = *(float *)pdVar11;
                              fVar6 = *(float *)((int)pdVar11 + 4);
                              pdVar11 = (double *)((int)pdVar11 + iVar17);
                              *(float *)pdVar9 = fVar3;
                              *(float *)((int)pdVar9 + 4) = fVar6;
                              pdVar9 = (double *)((int)pdVar9 + iVar16);
                            } while (pdVar9 < pdVar15);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto joined_r0x000991fa;
      }
      if (iVar17 != 1 || iVar16 != 1) {
        do {
          pbVar14 = (byte *)((int)pdVar11 + iVar17);
          *(byte *)pdVar9 = *(byte *)pdVar11;
          pdVar9 = (double *)((int)pdVar9 + iVar16);
          if (pdVar15 <= pdVar9) break;
          pdVar11 = (double *)(pbVar14 + iVar17);
          *(byte *)pdVar9 = *pbVar14;
          pdVar9 = (double *)((int)pdVar9 + iVar16);
        } while (pdVar9 < pdVar15);
        goto LAB_00098f80;
      }
      do {
        pdVar10 = (double *)((int)pdVar9 + 1);
        *(byte *)pdVar9 = *(byte *)pdVar11;
        pdVar9 = pdVar10;
        pdVar11 = (double *)((int)pdVar11 + 1);
      } while (pdVar10 < pdVar15);
      iVar5 = *(int *)(param_1 + 4);
LAB_00098f84:
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar5);
  }
  return 0;
}
