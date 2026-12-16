// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_00296760、memcpy、memset，使用字符串 "avcodec_decode_audio4"，并访问全局量 LAB_00297598，根据条件分支处理。
// 名称：FUN_002974ec
// 地址：0x2974ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_002974ec(int *param_1,int param_2,int param_3,int param_4,size_t param_5,uint param_6)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  size_t __n;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int *piVar15;
  void *__src;
  undefined4 uVar16;
  void *__src_00;
  void *__dest;
  void *pvVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  undefined1 *puVar21;
  int iVar22;
  bool bVar23;
  byte *local_70;
  int local_6c;
  uint local_50;
  int local_4c;
  undefined1 *local_38;
  byte *local_34;
  undefined1 *local_30;
  int local_2c;

  iVar6 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x515);
  if (iVar6 == 1) {
    iVar6 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x3d0);
    iVar7 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x28b);
    uVar14 = iVar7 + 1;
    if (2 < (int)uVar14) {
      if ((int)param_5 < 5) {
        return 0xffffffff;
      }
      iVar7 = (**(code **)(param_2 + 0x14))(param_2,((int)(param_5 + 1) >> 1) + -2);
      uVar14 = iVar7 + 3;
    }
    if (param_5 <= uVar14) {
      return 0xffffffff;
    }
    if (iVar6 != 0) {
      uVar14 = param_5 - uVar14;
    }
    if ((int)uVar14 < 1) {
      return 0xffffffff;
    }
    iVar6 = FUN_002974ec(param_1,param_2,param_3,param_4,uVar14,param_6);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    param_3 = param_3 + uVar14;
    param_5 = param_5 - uVar14;
LAB_00297598:
    iVar6 = FUN_002974ec(param_1,param_2,param_3,param_4,param_5,param_6);
    return -(uint)(iVar6 != 0);
  }
  if (iVar6 != 2) {
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    iVar6 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x3d0);
    iVar7 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x28b);
    uVar14 = iVar7 + 1;
    if (2 < (int)uVar14) {
      if ((int)param_6 < 5) {
        return 0xffffffff;
      }
      iVar7 = (**(code **)(param_2 + 0x14))(param_2,((int)(param_6 + 1) >> 1) + -2);
      uVar14 = iVar7 + 3;
    }
    if (param_6 <= uVar14) {
      return 0xffffffff;
    }
    if (iVar6 != 0) {
      uVar14 = param_6 - uVar14;
    }
    if ((int)uVar14 < 1) {
      return 0xffffffff;
    }
    iVar6 = FUN_002974ec(param_1,param_2,param_3,param_4,param_5,uVar14);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    param_6 = param_6 - uVar14;
    param_4 = param_4 + uVar14;
    goto LAB_00297598;
  }
  piVar19 = (int *)*param_1;
  uVar14 = piVar19[0x10a];
  if (uVar14 == 0) {
    iVar6 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x146);
    if (iVar6 != 0) {
      local_2c = piVar19[0x105];
      iVar7 = piVar19[0x104];
      iVar6 = param_3 * 3;
      piVar15 = param_1 + 0x5516;
      if ((int)param_6 < 1) {
        return uVar14;
      }
      uVar20 = uVar14;
      if (0 < (int)param_5) {
        local_50 = local_2c * param_4 + param_3 + iVar7 + param_5;
        iVar7 = param_5 - 1;
        do {
          iVar5 = local_50 + -1;
          iVar11 = iVar7;
          do {
            iVar18 = iVar7 - iVar11;
            if (iVar18 == 0 && uVar14 == 0) {
              sVar4 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x551b);
              if ((int)sVar4 < param_1[0x5517]) {
                bVar3 = *(byte *)((int)piVar15 + sVar4 + 8);
                bVar1 = bVar3;
                if (sVar4 != 0) {
                  if (0 < (int)sVar4) goto LAB_002978da;
LAB_002978e6:
                  *(byte *)(param_1 + 0x5518) = bVar3;
                  bVar1 = bVar3;
                }
              }
              else {
                uVar8 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x5660);
                sVar4 = *piVar15 - 1;
                bVar3 = (byte)uVar8;
                if ((int)sVar4 < 1) {
                  pbVar10 = (byte *)(iVar5 - iVar11);
                  goto LAB_002978ea;
                }
                bVar1 = *(byte *)(param_1 + 0x5518);
                if (uVar8 != *(byte *)(param_1 + 0x5518)) {
                  if (sVar4 != 1) {
                    if (uVar8 == *(byte *)((int)param_1 + 0x15461)) {
                      sVar4 = 1;
                      bVar3 = *(byte *)((int)param_1 + 0x15461);
                    }
                    else if (sVar4 != 2) {
                      if (uVar8 == *(byte *)((int)param_1 + 0x15462)) {
                        sVar4 = 2;
                        bVar3 = *(byte *)((int)param_1 + 0x15462);
                      }
                      else if (sVar4 != 3) {
                        if (uVar8 == *(byte *)((int)param_1 + 0x15463)) {
                          sVar4 = 3;
                          bVar3 = *(byte *)((int)param_1 + 0x15463);
                        }
                        else if (sVar4 != 4) {
                          if (uVar8 == *(byte *)(param_1 + 0x5519)) {
                            sVar4 = 4;
                            bVar3 = *(byte *)(param_1 + 0x5519);
                          }
                          else if (sVar4 != 5) {
                            if (uVar8 == *(byte *)((int)param_1 + 0x15465)) {
                              sVar4 = 5;
                              bVar3 = *(byte *)((int)param_1 + 0x15465);
                            }
                            else if (sVar4 != 6) {
                              if (uVar8 == *(byte *)((int)param_1 + 0x15466)) {
                                sVar4 = 6;
                                bVar3 = *(byte *)((int)param_1 + 0x15466);
                              }
                              else if (sVar4 != 7) {
                                if (uVar8 == *(byte *)((int)param_1 + 0x15467)) {
                                  sVar4 = 7;
                                  bVar3 = *(byte *)((int)param_1 + 0x15467);
                                }
                                else if (sVar4 != 8) {
                                  if (uVar8 == *(byte *)(param_1 + 0x551a)) {
                                    sVar4 = 8;
                                    bVar3 = *(byte *)(param_1 + 0x551a);
                                  }
                                  else if (sVar4 != 9) {
                                    if (uVar8 == *(byte *)((int)param_1 + 0x15469)) {
                                      sVar4 = 9;
                                      bVar3 = *(byte *)((int)param_1 + 0x15469);
                                    }
                                    else if (sVar4 != 10) {
                                      if (uVar8 == *(byte *)((int)param_1 + 0x1546a)) {
                                        sVar4 = 10;
                                        bVar3 = *(byte *)((int)param_1 + 0x1546a);
                                      }
                                      else if (sVar4 != 0xb) {
                                        if (uVar8 == *(byte *)((int)param_1 + 0x1546b)) {
                                          sVar4 = 0xb;
                                          bVar3 = *(byte *)((int)param_1 + 0x1546b);
                                        }
                                        else {
                                          sVar4 = 0xc;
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
                    }
                  }
LAB_002978da:
                  memmove((void *)((int)param_1 + 0x15461),param_1 + 0x5518,sVar4);
                  goto LAB_002978e6;
                }
              }
              bVar3 = bVar1;
              pbVar10 = (byte *)(iVar5 - iVar11);
            }
            else {
              pbVar10 = (byte *)(iVar5 - iVar11);
              bVar3 = FUN_00296760(param_2,piVar15,pbVar10,local_2c,iVar18,uVar14,iVar11);
            }
LAB_002978ea:
            *pbVar10 = bVar3;
            bVar23 = iVar11 != 0;
            iVar11 = iVar11 + -1;
          } while (bVar23);
          uVar14 = uVar14 + 1;
          local_50 = local_50 + local_2c;
        } while (param_6 != uVar14);
        local_2c = piVar19[0x105];
        iVar7 = piVar19[0x104];
      }
      iVar11 = piVar19[0x108];
      iVar5 = piVar19[0x103];
      piVar15 = param_1 + 0x65a;
      local_38 = (undefined1 *)(piVar19[0x101] + iVar5 * param_4 + param_3 + param_5);
      local_34 = (byte *)(iVar7 + local_2c * param_4 + param_3);
      local_30 = (undefined1 *)(piVar19[0x106] + iVar11 * param_4 + iVar6);
      local_50 = 0;
      local_4c = param_4;
      do {
        sVar4 = param_5;
        iVar6 = param_3;
        if (0 < (int)param_5) {
          iVar7 = (int)local_38 + -1;
          local_70 = local_34;
          local_6c = 0;
          puVar21 = local_30;
          do {
            param_5 = param_5 - 1;
            iVar11 = *piVar19;
            if (*(int *)(iVar11 + 0x2b8) << 0x1c < 0) {
              if (piVar19[0x106] == 0) {
                bVar3 = *local_70;
                if (bVar3 != 0xff && bVar3 != 0x80) {
                  return 0xffffffff;
                }
                goto LAB_0029798c;
              }
              bVar3 = *local_70;
              bVar23 = 3 < bVar3;
              if (bVar3 != 4) {
                bVar23 = bVar3 != 1;
              }
              if (bVar23 && (bVar3 != 4 && bVar3 != 2)) {
                return 0xffffffff;
              }
              if (bVar3 == 2) goto LAB_00297b1a;
LAB_00297992:
              if (bVar3 == 4) {
                iVar18 = param_3 + piVar19[0x10b];
                if (iVar18 < 0) {
                  return 0xffffffff;
                }
                if (*(int *)(iVar11 + 0x78) <= iVar18) {
                  return 0xffffffff;
                }
                iVar12 = local_4c + piVar19[0x10c];
                if (iVar12 < 0) {
                  return 0xffffffff;
                }
                if (*(int *)(iVar11 + 0x7c) <= iVar12) {
                  return 0xffffffff;
                }
                iVar11 = piVar19[0x106];
                if (iVar11 == 0) {
                  return 0xffffffff;
                }
                iVar22 = piVar19[0x108];
                iVar9 = piVar19[0x103];
                if (piVar19[0x107] == 0) {
                  puVar13 = (undefined1 *)(iVar9 * iVar12 + iVar18 + piVar19[0x101]);
                  pvVar17 = (void *)(iVar22 * iVar12 + iVar18 * 3 + iVar11);
                }
                else {
                  puVar13 = (undefined1 *)(iVar9 * iVar12 + iVar18 + piVar19[0x102]);
                  pvVar17 = (void *)(piVar19[0x107] + iVar22 * iVar12 + iVar18 * 3);
                }
                *(undefined1 *)(piVar19[0x101] + iVar9 * local_4c + param_3) = *puVar13;
                memmove((void *)(iVar22 * local_4c + param_3 * 3 + iVar11),pvVar17,3);
              }
              else if (bVar3 != 0x80) {
                if (local_6c == 0 && local_50 == 0) {
                  __n = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x65f);
                  if ((int)__n < param_1[0x65b]) {
                    bVar3 = *(byte *)((int)piVar15 + __n + 8);
                    uVar14 = (uint)bVar3;
                    bVar1 = bVar3;
                    if (__n != 0) {
                      if (0 < (int)__n) goto LAB_00297a9c;
LAB_00297aaa:
                      *(byte *)(param_1 + 0x65c) = bVar3;
                      bVar1 = bVar3;
                    }
                  }
                  else {
                    uVar14 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x7a4);
                    __n = *piVar15 - 1;
                    bVar3 = (byte)uVar14;
                    if ((int)__n < 1) {
                      pbVar10 = (byte *)(iVar7 - param_5);
                      goto LAB_00297ab2;
                    }
                    bVar1 = *(byte *)(param_1 + 0x65c);
                    if (uVar14 != *(byte *)(param_1 + 0x65c)) {
                      if (__n != 1) {
                        if (uVar14 == *(byte *)((int)param_1 + 0x1971)) {
                          __n = 1;
                          bVar3 = *(byte *)((int)param_1 + 0x1971);
                        }
                        else if (__n != 2) {
                          if (uVar14 == *(byte *)((int)param_1 + 0x1972)) {
                            __n = 2;
                            bVar3 = *(byte *)((int)param_1 + 0x1972);
                          }
                          else if (__n != 3) {
                            if (uVar14 == *(byte *)((int)param_1 + 0x1973)) {
                              __n = 3;
                              bVar3 = *(byte *)((int)param_1 + 0x1973);
                            }
                            else if (__n != 4) {
                              if (uVar14 == *(byte *)(param_1 + 0x65d)) {
                                __n = 4;
                                bVar3 = *(byte *)(param_1 + 0x65d);
                              }
                              else if (__n != 5) {
                                if (uVar14 == *(byte *)((int)param_1 + 0x1975)) {
                                  __n = 5;
                                  bVar3 = *(byte *)((int)param_1 + 0x1975);
                                }
                                else if (__n != 6) {
                                  if (uVar14 == *(byte *)((int)param_1 + 0x1976)) {
                                    __n = 6;
                                    bVar3 = *(byte *)((int)param_1 + 0x1976);
                                  }
                                  else if (__n != 7) {
                                    if (uVar14 == *(byte *)((int)param_1 + 0x1977)) {
                                      __n = 7;
                                      bVar3 = *(byte *)((int)param_1 + 0x1977);
                                    }
                                    else if (__n != 8) {
                                      if (uVar14 == *(byte *)(param_1 + 0x65e)) {
                                        __n = 8;
                                        bVar3 = *(byte *)(param_1 + 0x65e);
                                      }
                                      else if (__n != 9) {
                                        if (uVar14 == *(byte *)((int)param_1 + 0x1979)) {
                                          __n = 9;
                                          bVar3 = *(byte *)((int)param_1 + 0x1979);
                                        }
                                        else if (__n != 10) {
                                          if (uVar14 == *(byte *)((int)param_1 + 0x197a)) {
                                            __n = 10;
                                            bVar3 = *(byte *)((int)param_1 + 0x197a);
                                          }
                                          else if (__n != 0xb) {
                                            if (uVar14 == *(byte *)((int)param_1 + 0x197b)) {
                                              __n = 0xb;
                                              bVar3 = *(byte *)((int)param_1 + 0x197b);
                                            }
                                            else {
                                              __n = 0xc;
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
                        }
                      }
LAB_00297a9c:
                      memmove((void *)((int)param_1 + 0x1971),param_1 + 0x65c,__n);
                      goto LAB_00297aaa;
                    }
                  }
                  bVar3 = bVar1;
                  pbVar10 = (byte *)(iVar7 - param_5);
                }
                else {
                  pbVar10 = (byte *)(iVar7 - param_5);
                  uVar14 = FUN_00296760(param_2,piVar15,pbVar10,iVar5,local_6c,local_50,param_5);
                  bVar3 = (byte)uVar14;
                }
LAB_00297ab2:
                *pbVar10 = bVar3;
                if (piVar19[0x106] != 0) {
                  puVar21[2] = (char)piVar19[uVar14 + 1];
                  puVar21[1] = (char)((uint)piVar19[uVar14 + 1] >> 8);
                  *puVar21 = (char)*(undefined2 *)((int)piVar19 + uVar14 * 4 + 6);
                }
              }
            }
            else {
              bVar3 = *local_70;
LAB_0029798c:
              if (bVar3 != 2) goto LAB_00297992;
LAB_00297b1a:
              iVar11 = piVar19[0x107];
              if (iVar11 != 0) {
                iVar18 = piVar19[0x106];
                iVar12 = piVar19[0x108] * local_4c + param_3 * 3;
                uVar2 = *(undefined1 *)(iVar11 + iVar12 + 2);
                *(undefined2 *)(iVar18 + iVar12) = *(undefined2 *)(iVar11 + iVar12);
                *(undefined1 *)(iVar18 + iVar12 + 2) = uVar2;
                iVar11 = piVar19[0x103] * local_4c + param_3;
                *(undefined1 *)(piVar19[0x101] + iVar11) = *(undefined1 *)(piVar19[0x102] + iVar11);
              }
            }
            puVar21 = puVar21 + 3;
            param_3 = param_3 + 1;
            local_6c = local_6c + 1;
            local_70 = local_70 + 1;
          } while (param_5 != 0);
          iVar11 = piVar19[0x108];
        }
        local_34 = local_34 + local_2c;
        local_50 = local_50 + 1;
        local_30 = local_30 + iVar11;
        local_4c = local_4c + 1;
        local_38 = (undefined1 *)((int)local_38 + iVar5);
        param_5 = sVar4;
        param_3 = iVar6;
        if (param_6 == local_50) {
          return uVar20;
        }
      } while( true );
    }
    sVar4 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x551b);
    if ((int)sVar4 < param_1[0x5517]) {
      bVar3 = *(byte *)((int)param_1 + (int)("avcodec_decode_audio4" + sVar4 + 10));
      uVar20 = (uint)bVar3;
      if (sVar4 == 0) goto LAB_0029775c;
      if (0 < (int)sVar4) goto LAB_00297730;
LAB_00297740:
      *(byte *)(param_1 + 0x5518) = bVar3;
    }
    else {
      uVar20 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x5660);
      sVar4 = param_1[0x5516] - 1;
      if ((0 < (int)sVar4) && (uVar20 != *(byte *)(param_1 + 0x5518))) {
        if (sVar4 == 1) {
LAB_0029772c:
          bVar3 = (byte)uVar20;
        }
        else {
          bVar3 = *(byte *)((int)param_1 + 0x15461);
          if (uVar20 != bVar3) {
            if (sVar4 != 2) {
              bVar3 = *(byte *)((int)param_1 + 0x15462);
              if (uVar20 == bVar3) {
                sVar4 = 2;
                goto LAB_00297730;
              }
              if (sVar4 != 3) {
                bVar3 = *(byte *)((int)param_1 + 0x15463);
                if (uVar20 == bVar3) {
                  sVar4 = 3;
                  goto LAB_00297730;
                }
                if (sVar4 != 4) {
                  bVar3 = *(byte *)(param_1 + 0x5519);
                  if (uVar20 == bVar3) {
                    sVar4 = 4;
                    goto LAB_00297730;
                  }
                  if (sVar4 != 5) {
                    bVar3 = *(byte *)((int)param_1 + 0x15465);
                    if (uVar20 == bVar3) {
                      sVar4 = 5;
                      goto LAB_00297730;
                    }
                    if (sVar4 != 6) {
                      bVar3 = *(byte *)((int)param_1 + 0x15466);
                      if (uVar20 == bVar3) {
                        sVar4 = 6;
                        goto LAB_00297730;
                      }
                      if (sVar4 != 7) {
                        bVar3 = *(byte *)((int)param_1 + 0x15467);
                        if (uVar20 == bVar3) {
                          sVar4 = 7;
                          goto LAB_00297730;
                        }
                        if (sVar4 != 8) {
                          bVar3 = *(byte *)(param_1 + 0x551a);
                          if (uVar20 == bVar3) {
                            sVar4 = 8;
                            goto LAB_00297730;
                          }
                          if (sVar4 != 9) {
                            bVar3 = *(byte *)((int)param_1 + 0x15469);
                            if (uVar20 == bVar3) {
                              sVar4 = 9;
                              goto LAB_00297730;
                            }
                            if (sVar4 != 10) {
                              bVar3 = *(byte *)((int)param_1 + 0x1546a);
                              if (uVar20 == bVar3) {
                                sVar4 = 10;
                                goto LAB_00297730;
                              }
                              if (sVar4 != 0xb) {
                                bVar3 = *(byte *)((int)param_1 + 0x1546b);
                                if (uVar20 == bVar3) {
                                  sVar4 = 0xb;
                                  goto LAB_00297730;
                                }
                                sVar4 = 0xc;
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
            goto LAB_0029772c;
          }
          sVar4 = 1;
        }
LAB_00297730:
        memmove((void *)((int)param_1 + 0x15461),param_1 + 0x5518,sVar4);
        goto LAB_00297740;
      }
    }
LAB_0029775c:
    iVar6 = *piVar19;
    if (*(int *)(iVar6 + 0x2b8) << 0x1c < 0) {
      if (piVar19[0x106] == 0) {
        if (uVar20 != 0x80 && uVar20 != 0xff) {
          return 0xffffffff;
        }
      }
      else {
        bVar23 = 3 < uVar20;
        if (uVar20 != 4) {
          bVar23 = uVar20 != 1;
        }
        if (bVar23 && (uVar20 != 4 && uVar20 != 2)) {
          return 0xffffffff;
        }
      }
    }
    if (uVar20 == 2) {
      iVar6 = piVar19[0x107];
      if (iVar6 == 0) {
        return uVar14;
      }
      iVar7 = param_6 + param_4;
      if (iVar7 <= param_4) {
        return uVar14;
      }
      while( true ) {
        iVar11 = piVar19[0x108] * param_4 + param_3 * 3;
        memcpy((void *)(iVar11 + piVar19[0x106]),(void *)(iVar6 + iVar11),param_5 * 3);
        iVar6 = piVar19[0x103] * param_4 + param_3;
        param_4 = param_4 + 1;
        memcpy((void *)(iVar6 + piVar19[0x101]),(void *)(piVar19[0x102] + iVar6),param_5);
        if (param_4 == iVar7) break;
        iVar6 = piVar19[0x107];
      }
      return uVar14;
    }
    if (uVar20 == 4) {
      iVar7 = param_3 + piVar19[0x10b];
      if ((((iVar7 < 0) || (*(int *)(iVar6 + 0x78) < (int)(param_5 + iVar7))) ||
          (iVar11 = param_4 + piVar19[0x10c], iVar11 < 0)) ||
         ((*(int *)(iVar6 + 0x7c) < (int)(param_6 + iVar11) || (iVar6 = piVar19[0x106], iVar6 == 0))
         )) {
        return 0xffffffff;
      }
      iVar18 = piVar19[0x103];
      iVar5 = piVar19[0x108];
      __dest = (void *)(iVar18 * param_4 + param_3 + piVar19[0x101]);
      pvVar17 = (void *)(iVar5 * param_4 + param_3 * 3 + iVar6);
      if (piVar19[0x107] == 0) {
        __src_00 = (void *)(piVar19[0x101] + iVar18 * iVar11 + iVar7);
        __src = (void *)(iVar6 + iVar5 * iVar11 + iVar7 * 3);
      }
      else {
        __src_00 = (void *)(piVar19[0x102] + iVar18 * iVar11 + iVar7);
        __src = (void *)(piVar19[0x107] + iVar5 * iVar11 + iVar7 * 3);
      }
      if ((int)param_6 < 1) {
        return uVar14;
      }
      uVar20 = 0;
      do {
        uVar20 = uVar20 + 1;
        memmove(__dest,__src_00,param_5);
        memmove(pvVar17,__src,param_5 * 3);
        __dest = (void *)((int)__dest + piVar19[0x103]);
        __src_00 = (void *)((int)__src_00 + piVar19[0x103]);
        pvVar17 = (void *)((int)pvVar17 + piVar19[0x108]);
        __src = (void *)((int)__src + piVar19[0x108]);
      } while (param_6 != uVar20);
      return uVar14;
    }
    if (uVar20 == 0x80) {
      return uVar14;
    }
  }
  iVar7 = *param_1;
  iVar6 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 1);
  if (iVar6 != 0) {
    iVar11 = *(int *)(iVar7 + 0x40c);
    iVar6 = *(int *)(iVar7 + 0x420);
    iVar5 = *(int *)(iVar7 + 0x418);
    piVar19 = param_1 + 0x65a;
    iVar18 = iVar7 + 4;
    local_38 = (undefined1 *)(iVar5 + param_4 * iVar6 + param_3 * 3);
    if ((int)param_6 < 1) {
      return 0;
    }
    if ((int)param_5 < 1) {
      return 0;
    }
    uVar14 = 0;
    local_34 = (byte *)(*(int *)(iVar7 + 0x404) + param_4 * iVar11 + param_3 + param_5);
    do {
      iVar12 = (int)local_34 + -1;
      iVar7 = param_5 - 1;
      puVar21 = local_38;
      do {
        iVar9 = (param_5 - 1) - iVar7;
        if (uVar14 == 0 && iVar9 == 0) {
          sVar4 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x65f);
          if ((int)sVar4 < param_1[0x65b]) {
            bVar3 = *(byte *)((int)piVar19 + sVar4 + 8);
            uVar20 = (uint)bVar3;
            bVar1 = bVar3;
            if (sVar4 != 0) {
              if (0 < (int)sVar4) goto LAB_00296dc2;
LAB_00296dd4:
              *(byte *)(param_1 + 0x65c) = bVar3;
              bVar1 = bVar3;
            }
          }
          else {
            uVar20 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x7a4);
            sVar4 = *piVar19 - 1;
            bVar3 = (byte)uVar20;
            if ((int)sVar4 < 1) {
              pbVar10 = (byte *)(iVar12 - iVar7);
              goto LAB_00296dda;
            }
            bVar1 = *(byte *)(param_1 + 0x65c);
            if (uVar20 != *(byte *)(param_1 + 0x65c)) {
              if (sVar4 != 1) {
                if (*(byte *)((int)param_1 + 0x1971) == uVar20) {
                  sVar4 = 1;
                  bVar3 = *(byte *)((int)param_1 + 0x1971);
                }
                else if (sVar4 != 2) {
                  if (uVar20 == *(byte *)((int)param_1 + 0x1972)) {
                    sVar4 = 2;
                    bVar3 = *(byte *)((int)param_1 + 0x1972);
                  }
                  else if (sVar4 != 3) {
                    bVar1 = *(byte *)((int)param_1 + 0x1973);
                    if (uVar20 == bVar1) {
                      sVar4 = 3;
                      uVar20 = (uint)bVar1;
                      bVar3 = bVar1;
                    }
                    else if (sVar4 != 4) {
                      if (uVar20 == *(byte *)(param_1 + 0x65d)) {
                        sVar4 = 4;
                        bVar3 = *(byte *)(param_1 + 0x65d);
                      }
                      else if (sVar4 != 5) {
                        if (uVar20 == *(byte *)((int)param_1 + 0x1975)) {
                          sVar4 = 5;
                          bVar3 = *(byte *)((int)param_1 + 0x1975);
                        }
                        else if (sVar4 != 6) {
                          if (uVar20 == *(byte *)((int)param_1 + 0x1976)) {
                            sVar4 = 6;
                            bVar3 = *(byte *)((int)param_1 + 0x1976);
                          }
                          else if (sVar4 != 7) {
                            if (uVar20 == *(byte *)((int)param_1 + 0x1977)) {
                              sVar4 = 7;
                              bVar3 = *(byte *)((int)param_1 + 0x1977);
                            }
                            else if (sVar4 != 8) {
                              bVar1 = *(byte *)(param_1 + 0x65e);
                              if (uVar20 == bVar1) {
                                sVar4 = 8;
                                uVar20 = (uint)bVar1;
                                bVar3 = bVar1;
                              }
                              else if (sVar4 != 9) {
                                if (uVar20 == *(byte *)((int)param_1 + 0x1979)) {
                                  sVar4 = 9;
                                  bVar3 = *(byte *)((int)param_1 + 0x1979);
                                }
                                else if (sVar4 != 10) {
                                  if (uVar20 == *(byte *)((int)param_1 + 0x197a)) {
                                    sVar4 = 10;
                                    bVar3 = *(byte *)((int)param_1 + 0x197a);
                                  }
                                  else if (sVar4 != 0xb) {
                                    if (uVar20 == *(byte *)((int)param_1 + 0x197b)) {
                                      sVar4 = 0xb;
                                      bVar3 = *(byte *)((int)param_1 + 0x197b);
                                    }
                                    else {
                                      sVar4 = 0xc;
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
                }
              }
LAB_00296dc2:
              memmove((void *)((int)param_1 + 0x1971),param_1 + 0x65c,sVar4);
              goto LAB_00296dd4;
            }
          }
          bVar3 = bVar1;
          pbVar10 = (byte *)(iVar12 - iVar7);
        }
        else {
          pbVar10 = (byte *)(iVar12 - iVar7);
          uVar20 = FUN_00296760(param_2,piVar19,pbVar10,iVar11,iVar9,uVar14,iVar7);
          bVar3 = (byte)uVar20;
        }
LAB_00296dda:
        *pbVar10 = bVar3;
        if (iVar5 != 0) {
          puVar21[2] = (char)*(undefined4 *)(iVar18 + uVar20 * 4);
          puVar21[1] = (char)((uint)*(undefined4 *)(iVar18 + uVar20 * 4) >> 8);
          *puVar21 = (char)((uint)*(undefined4 *)(iVar18 + uVar20 * 4) >> 0x10);
        }
        puVar21 = puVar21 + 3;
        bVar23 = iVar7 != 0;
        iVar7 = iVar7 + -1;
      } while (bVar23);
      uVar14 = uVar14 + 1;
      local_38 = local_38 + iVar6;
      local_34 = (byte *)((int)local_34 + iVar11);
      if (param_6 == uVar14) {
        return 0;
      }
    } while( true );
  }
  iVar11 = *(int *)(iVar7 + 0x40c);
  iVar6 = *(int *)(iVar7 + 0x420);
  pvVar17 = (void *)(iVar11 * param_4 + param_3 + *(int *)(iVar7 + 0x404));
  puVar21 = (undefined1 *)(iVar6 * param_4 + param_3 * 3 + *(int *)(iVar7 + 0x418));
  sVar4 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x65f);
  if ((int)sVar4 < param_1[0x65b]) {
    bVar3 = *(byte *)((int)param_1 + sVar4 + 0x1970);
    uVar14 = (uint)bVar3;
    if (sVar4 == 0) goto LAB_00296c3a;
    if ((int)sVar4 < 1) {
      *(byte *)(param_1 + 0x65c) = bVar3;
      goto LAB_00296c3a;
    }
    goto LAB_00296c16;
  }
  uVar14 = (**(code **)(param_2 + 0x10))(param_2,param_1 + 0x7a4);
  sVar4 = param_1[0x65a] - 1;
  if (((int)sVar4 < 1) || (uVar14 == *(byte *)(param_1 + 0x65c))) goto LAB_00296c3a;
  if (sVar4 == 1) {
LAB_00296c14:
    bVar3 = (byte)uVar14;
  }
  else {
    bVar3 = *(byte *)((int)param_1 + 0x1971);
    if (uVar14 != bVar3) {
      if (sVar4 != 2) {
        bVar3 = *(byte *)((int)param_1 + 0x1972);
        if (uVar14 == bVar3) {
          sVar4 = 2;
          goto LAB_00296c16;
        }
        if (sVar4 != 3) {
          bVar3 = *(byte *)((int)param_1 + 0x1973);
          if (uVar14 == bVar3) {
            sVar4 = 3;
            uVar14 = (uint)bVar3;
            goto LAB_00296c16;
          }
          if (sVar4 != 4) {
            bVar3 = *(byte *)(param_1 + 0x65d);
            if (uVar14 == bVar3) {
              sVar4 = 4;
              goto LAB_00296c16;
            }
            if (sVar4 != 5) {
              bVar3 = *(byte *)((int)param_1 + 0x1975);
              if (uVar14 == bVar3) {
                sVar4 = 5;
                goto LAB_00296c16;
              }
              if (sVar4 != 6) {
                bVar3 = *(byte *)((int)param_1 + 0x1976);
                if (bVar3 == uVar14) {
                  sVar4 = 6;
                  goto LAB_00296c16;
                }
                if (sVar4 != 7) {
                  bVar3 = *(byte *)((int)param_1 + 0x1977);
                  if (uVar14 == bVar3) {
                    sVar4 = 7;
                    goto LAB_00296c16;
                  }
                  if (sVar4 != 8) {
                    bVar3 = *(byte *)(param_1 + 0x65e);
                    if (uVar14 == bVar3) {
                      sVar4 = 8;
                      uVar14 = (uint)bVar3;
                      goto LAB_00296c16;
                    }
                    if (sVar4 != 9) {
                      bVar3 = *(byte *)((int)param_1 + 0x1979);
                      if (uVar14 == bVar3) {
                        sVar4 = 9;
                        goto LAB_00296c16;
                      }
                      if (sVar4 != 10) {
                        bVar3 = *(byte *)((int)param_1 + 0x197a);
                        if (uVar14 == bVar3) {
                          sVar4 = 10;
                          goto LAB_00296c16;
                        }
                        if (sVar4 != 0xb) {
                          bVar3 = *(byte *)((int)param_1 + 0x197b);
                          if (uVar14 == bVar3) {
                            sVar4 = 0xb;
                            goto LAB_00296c16;
                          }
                          sVar4 = 0xc;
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
      goto LAB_00296c14;
    }
    sVar4 = 1;
  }
LAB_00296c16:
  memmove((void *)((int)param_1 + 0x1971),param_1 + 0x65c,sVar4);
  *(byte *)(param_1 + 0x65c) = bVar3;
LAB_00296c3a:
  uVar16 = *(undefined4 *)(iVar7 + uVar14 * 4 + 4);
  if (0 < (int)param_6) {
    uVar20 = 0;
    do {
      memset(pvVar17,uVar14,param_5);
      if ((*(int *)(iVar7 + 0x418) != 0) && (0 < (int)(param_5 * 3))) {
        iVar5 = 0;
        puVar13 = puVar21;
        do {
          iVar5 = iVar5 + 3;
          puVar13[2] = (char)uVar16;
          puVar13[1] = (char)((uint)uVar16 >> 8);
          *puVar13 = (char)((uint)uVar16 >> 0x10);
          puVar13 = puVar13 + 3;
        } while (iVar5 < (int)(param_5 * 3));
      }
      uVar20 = uVar20 + 1;
      pvVar17 = (void *)((int)pvVar17 + iVar11);
      puVar21 = puVar21 + iVar6;
    } while (param_6 != uVar20);
  }
  return 0;
}
