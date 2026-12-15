// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cfe0、av_fast_malloc、memset、SBORROW4、VectorSignedToFloat，操作全局量 LAB_0004c670、LAB_0004c618，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c1bc
// 地址：0x4c1bc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004c1bc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 double *param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  double *pdVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  bool bVar24;
  bool bVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  int local_b0;
  int local_ac;
  int local_a8;
  uint local_a0;
  size_t local_8c;
  int local_88;
  int local_84;
  uint *local_7c;
  int local_70;
  double local_48;
  double local_40;

  piVar20 = (int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x30c);
  iVar2 = FUN_0007cfe0(param_5 * param_4,*(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x324) << 4)
  ;
  av_fast_malloc(piVar20,param_1 + 0x1040c,iVar2 << 3);
  iVar16 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x318);
  iVar2 = iVar16 * 2;
  if (iVar2 < 0) {
    uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
  }
  else {
    uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
    if (-1 < (int)(uVar12 * 2)) {
      pvVar18 = (void *)(param_1 + 4);
      do {
        pvVar19 = (void *)((int)pvVar18 + 0x204);
        memset(pvVar18,0,(uVar12 * 2 + 1) * 4);
        pvVar18 = pvVar19;
      } while ((void *)(iVar16 * 0x408 + param_1 + 0x208) != pvVar19);
    }
  }
  iVar21 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x324);
  iVar22 = iVar21 * 2;
  iVar8 = param_5 - uVar12;
  if ((int)uVar12 < iVar8 + iVar21 * -2) {
    local_ac = 0;
    puVar23 = (undefined4 *)((int)DWORD_ARRAY_000100fc + param_1 + 0x330);
    local_b0 = 0;
    iVar2 = param_4 - iVar16;
    local_88 = 0;
    local_84 = 0;
    local_8c = 0;
    local_a0 = uVar12;
    do {
      if (iVar16 < iVar2 + -0x10) {
        iVar13 = param_6 * local_a0;
        piVar9 = (int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x318);
        iVar21 = local_b0;
        iVar8 = local_ac;
        local_a8 = iVar16;
        do {
          if (iVar22 < 0) {
            iVar2 = -0xff;
          }
          else {
            uVar10 = 0;
            iVar2 = 0;
            pbVar14 = (byte *)(local_a8 + iVar13 + param_3);
            uVar7 = 0xff;
            do {
              uVar15 = (uint)*pbVar14;
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-1];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-2];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-3];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-4];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-5];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-6];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-7];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-8];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-9];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-10];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-0xb];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-0xc];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-0xd];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              uVar15 = (uint)pbVar14[-0xe];
              if (uVar7 <= uVar15) {
                if (uVar10 < uVar15) {
                  uVar10 = uVar15;
                }
                uVar15 = uVar7;
              }
              uVar7 = (uint)pbVar14[-0xf];
              if (uVar15 <= uVar7) {
                if (uVar10 < uVar7) {
                  uVar10 = uVar7;
                }
                uVar7 = uVar15;
              }
              iVar2 = iVar2 + 1;
              pbVar14 = pbVar14 + -param_6;
            } while (iVar2 != iVar22 + 1);
            iVar2 = uVar10 - uVar7;
          }
          if (*(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x328) < iVar2) {
            iVar2 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x32c);
            if (iVar2 == 0) {
              local_b0 = -uVar12;
              if (!(uVar12 * -2 == 0 || (int)(uVar12 * -2) < 0 != SBORROW4(local_b0,uVar12)))
              goto LAB_0004c670;
              iVar22 = 0x7fffffff;
              local_ac = param_6 * (uVar12 + local_a0) + param_3 + local_a8;
              iVar16 = *piVar9;
              do {
                iVar2 = -iVar16;
                if (iVar16 * -2 == 0 || iVar16 * -2 < 0 != SBORROW4(iVar2,iVar16)) {
                  do {
                    iVar3 = (*(code *)*puVar23)(param_2 + iVar13 + local_a8,param_6,local_ac - iVar2
                                                ,param_6);
                    iVar16 = *piVar9;
                    if (iVar3 < iVar22) {
                      iVar22 = iVar3;
                      iVar8 = local_b0;
                      iVar21 = iVar2;
                    }
                    iVar2 = iVar2 + 1;
                  } while (iVar2 <= iVar16);
                  uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
                }
                local_b0 = local_b0 + 1;
                local_ac = local_ac - param_6;
              } while (local_b0 <= (int)uVar12);
              local_b0 = iVar21;
              local_ac = iVar8;
LAB_0004c618:
              if (iVar22 < 0x201) {
                if ((local_b0 == -1) || (local_ac == -1)) {
                  iVar22 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x324) << 1;
                }
                else {
                  iVar2 = param_1 + ((local_b0 + iVar16) * 0x81 + local_ac + uVar12) * 4;
                  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                  bVar25 = SBORROW4(local_a8,iVar16);
                  iVar2 = local_a8 - iVar16;
                  bVar24 = local_a8 == iVar16;
                  if (iVar16 < local_a8) {
                    bVar25 = SBORROW4(local_a0,uVar12);
                    iVar2 = local_a0 - uVar12;
                    bVar24 = local_a0 == uVar12;
                  }
                  if (!bVar24 && iVar2 < 0 == bVar25) {
                    dVar31 = (double)VectorSignedToFloat(local_a8,(byte)(in_fpscr >> 0x16) & 3);
                    iVar2 = *piVar20;
                    dVar29 = (double)VectorSignedToFloat(local_a0,(byte)(in_fpscr >> 0x16) & 3);
                    dVar29 = atan2(dVar29,dVar31);
                    dVar32 = (double)VectorSignedToFloat(local_b0 + local_a8,
                                                         (byte)(in_fpscr >> 0x16) & 3);
                    dVar31 = (double)VectorSignedToFloat(local_a0 + local_ac,
                                                         (byte)(in_fpscr >> 0x16) & 3);
                    dVar31 = atan2(dVar31,dVar32);
                    dVar31 = dVar31 - dVar29;
                    in_fpscr = in_fpscr & 0xfffffff;
                    uVar7 = in_fpscr | (uint)(dVar31 < 3.141592653589793) << 0x1f |
                            (uint)(dVar31 == 3.141592653589793) << 0x1e;
                    uVar10 = uVar7 | (uint)NAN(dVar31) << 0x1c;
                    bVar1 = (byte)(uVar7 >> 0x18);
                    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
                      if (dVar31 < -3.141592653589793) {
                        dVar31 = dVar31 + 6.283185307179586;
                      }
                    }
                    else {
                      dVar31 = dVar31 - 6.283185307179586;
                      in_fpscr = uVar10;
                    }
                    *(double *)(iVar2 + local_8c * 8) = dVar31;
                    local_8c = local_8c + 1;
                  }
                  local_88 = local_88 + local_b0;
                  iVar22 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x324) << 1;
                  local_84 = local_84 + local_ac;
                }
                goto LAB_0004c3d8;
              }
              iVar22 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x324) << 1;
            }
            else {
              if (iVar2 == 1) {
                iVar2 = 1 - uVar12;
                if (iVar2 < (int)uVar12) {
                  local_b0 = param_6 * (local_a0 - iVar2) + param_3 + local_a8;
                  iVar16 = param_2 + iVar13 + local_a8;
                  iVar22 = 0x7fffffff;
                  iVar3 = *piVar9;
                  do {
                    iVar17 = 1 - iVar3;
                    if (iVar17 < iVar3) {
                      do {
                        iVar4 = (*(code *)*puVar23)(iVar16,param_6,local_b0 - iVar17,param_6);
                        iVar3 = *piVar9;
                        if (iVar4 < iVar22) {
                          iVar22 = iVar4;
                          iVar8 = iVar2;
                          iVar21 = iVar17;
                        }
                        iVar17 = iVar17 + 2;
                      } while (iVar17 < iVar3);
                      uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
                    }
                    iVar2 = iVar2 + 2;
                    local_b0 = local_b0 + param_6 * -2;
                  } while (iVar2 < (int)uVar12);
                }
                else {
                  iVar22 = 0x7fffffff;
                  iVar16 = param_2 + iVar13 + local_a8;
                }
                local_7c = (uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
                iVar2 = iVar8 + -1;
                local_70 = (local_a0 - iVar8) * param_6 + param_6;
                local_b0 = iVar21;
                local_ac = iVar8;
                do {
                  iVar3 = iVar21 + -1;
                  do {
                    if (iVar21 != iVar3 || iVar8 != iVar2) {
                      iVar17 = (**(code **)((int)DWORD_ARRAY_000100fc + param_1 + 0x330))
                                         (iVar16,param_6,(param_3 + local_a8 + local_70) - iVar3,
                                          param_6);
                      if (iVar17 < iVar22) {
                        local_b0 = iVar3;
                        iVar22 = iVar17;
                        local_ac = iVar2;
                      }
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != iVar21 + 2);
                  iVar2 = iVar2 + 1;
                  local_70 = local_70 - param_6;
                } while (iVar2 != iVar8 + 2);
                uVar12 = *local_7c;
                iVar16 = *piVar9;
                goto LAB_0004c618;
              }
LAB_0004c670:
              iVar16 = *piVar9;
            }
            local_ac = -1;
            local_b0 = -1;
          }
          else {
            iVar16 = *piVar9;
            local_b0 = iVar21;
            local_ac = iVar8;
          }
LAB_0004c3d8:
          local_a8 = local_a8 + 0x10;
          iVar2 = param_4 - iVar16;
          iVar21 = local_b0;
          iVar8 = local_ac;
        } while (local_a8 < iVar2 + -0x10);
        iVar8 = param_5 - uVar12;
      }
      local_a0 = local_a0 + iVar22;
    } while ((int)local_a0 < iVar8 - iVar22);
    if (local_8c != 0) {
      uVar5 = FUN_0007cfe0(local_88,local_8c);
      uVar6 = FUN_0007cfe0(local_84,local_8c);
      pvVar18 = *(void **)((int)DWORD_ARRAY_000100fc + param_1 + 0x30c);
      uVar12 = local_8c / 5;
      qsort(pvVar18,local_8c,8,(__compar_fn_t)&LAB_0004c0e0_1);
      iVar2 = local_8c - uVar12;
      dVar29 = 0.0;
      if ((int)uVar12 < iVar2) {
        pdVar11 = (double *)((int)pvVar18 + uVar12 * 8);
        do {
          dVar31 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          dVar29 = dVar29 + dVar31;
        } while ((double *)((int)pvVar18 + iVar2 * 8) != pdVar11);
      }
      dVar31 = (double)VectorSignedToFloat(iVar2 - uVar12,(byte)(in_fpscr >> 0x16) & 3);
      dVar29 = dVar29 / dVar31;
      in_fpscr = in_fpscr & 0xfffffff;
      param_7[2] = dVar29;
      if (0.001 <= dVar29) {
        sincos(dVar29,&local_40,&local_48);
        iVar16 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x318);
        uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
        iVar2 = iVar16 << 1;
        dVar31 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        local_48 = local_48 - 1.0;
        fVar30 = (float)dVar29;
        dVar29 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        dVar31 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar30 = 0.0;
        iVar16 = *(int *)((int)DWORD_ARRAY_000100fc + param_1 + 0x318);
        uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + param_1 + 0x31c);
        iVar2 = iVar16 << 1;
        dVar29 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        param_7[2] = 0.0;
        local_40 = 0.0;
        local_48 = 0.0;
      }
      goto LAB_0004c436;
    }
    iVar2 = iVar16 << 1;
    dVar31 = (double)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
    dVar29 = (double)VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    dVar29 = 0.0;
    dVar31 = 0.0;
  }
  local_40 = 0.0;
  fVar30 = 0.0;
  param_7[2] = 0.0;
  local_48 = 0.0;
LAB_0004c436:
  if ((-1 < (int)(uVar12 * 2)) && (-1 < iVar2)) {
    param_1 = param_1 + uVar12 * 8;
    iVar8 = 0;
    uVar7 = uVar12;
    do {
      iVar21 = param_1;
      iVar22 = -iVar16;
      do {
        iVar13 = *(int *)(iVar21 + 4);
        iVar21 = iVar21 + 0x204;
        if (iVar8 < iVar13) {
          dVar32 = (double)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
          *param_7 = dVar32;
          dVar32 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
          param_7[1] = dVar32;
          iVar8 = iVar13;
        }
        iVar22 = iVar22 + 1;
      } while ((iVar2 + 1) - iVar16 != iVar22);
      param_1 = param_1 + -4;
      uVar7 = uVar7 - 1;
    } while (~uVar12 != uVar7);
  }
  dVar32 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  dVar29 = dVar29 - dVar32 * 0.5;
  dVar32 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  dVar31 = dVar31 - dVar32 * 0.5;
  fVar26 = (float)VectorSignedToFloat(-iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar27 = (float)((dVar31 * local_48 - dVar29 * local_40) + *param_7);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar26 <= fVar27) {
    fVar26 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr | (uint)(fVar27 < fVar26) << 0x1f | (uint)(fVar27 == fVar26) << 0x1e;
    bVar1 = (byte)(in_fpscr >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(fVar27) || NAN(fVar26))) {
      fVar26 = fVar27;
    }
  }
  fVar28 = (float)(dVar29 * local_48 + dVar31 * local_40 + param_7[1]);
  fVar27 = (float)VectorSignedToFloat(uVar12 * -2,(byte)(in_fpscr >> 0x16) & 3);
  *param_7 = (double)fVar26;
  if (fVar27 <= fVar28) {
    fVar27 = (float)VectorSignedToFloat(uVar12 * 2,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    if (fVar28 <= fVar27) {
      fVar27 = fVar28;
    }
  }
  param_7[1] = (double)fVar27;
  if (fVar30 < -0.1) {
    param_7[2] = -0.10000000149011612;
    return;
  }
  if (0.1 < fVar30) {
    param_7[2] = 0.10000000149011612;
    return;
  }
  param_7[2] = (double)fVar30;
  return;
}
