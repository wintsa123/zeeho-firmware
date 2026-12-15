// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、FUN_00340694、abort、memset、LZCOUNT，使用字符串 "Too small frame "，并访问全局量 LAB_0007d0b0，根据条件分支处理。
// 名称：FUN_0007cfc8
// 地址：0x7cfc8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0007cfc8(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint uVar29;
  bool bVar30;
  uint local_b4;
  int local_b0;
  uint local_a8;
  int local_a0;
  ushort *local_9c;
  int *local_94;
  int *local_90;
  int local_78;
  uint local_68;
  ushort *local_64;
  undefined2 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  piVar25 = *(int **)(param_1 + 0x3c);
  uVar23 = *(uint *)(param_4 + 0x1c);
  iVar9 = piVar25[0x3a];
  pcVar20 = *(char **)(param_4 + 0x18);
  iVar10 = piVar25[0x3d];
  piVar25[1] = param_2;
  *(undefined4 *)(param_2 + 0x54) = 1;
  *(undefined4 *)(param_2 + 0x58) = 1;
  local_68 = iVar10 * iVar9 * 2 + 0x1bU & 0xfffffffc;
  if (uVar23 < local_68) {
    av_log(param_1,0x10,"Too small frame\n");
    iVar9 = -0x41444e49;
  }
  else if (*pcVar20 == '\x01') {
    if (pcVar20[1] == '\x16') {
      uVar11 = *(uint *)(pcVar20 + 2);
      uVar12 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
      uVar11 = (*(ushort *)(pcVar20 + 6) & 0xff) << 8 | (uint)(*(ushort *)(pcVar20 + 6) >> 8);
      uVar18 = (*(ushort *)(pcVar20 + 8) & 0xff) << 8 | (uint)(*(ushort *)(pcVar20 + 8) >> 8);
      if (uVar23 < uVar12) {
        av_log(*piVar25,0x10,"Frame size should be %u got %d\n",uVar12,uVar23);
        iVar9 = -0x41444e49;
      }
      else {
        iVar9 = *piVar25;
        if ((uVar11 == *(uint *)(iVar9 + 0x78)) && (uVar18 == *(uint *)(iVar9 + 0x7c))) {
          piVar25[0x3e] = (uint)(byte)pcVar20[0xf];
          piVar25[0x3f] = (uint)((byte)pcVar20[0x10] >> 4 == 3);
          iVar9 = FUN_00340694(param_1,param_2,0);
          if (-1 < iVar9) {
            puVar13 = (ushort *)(pcVar20 + 0x18);
            iVar9 = piVar25[0x3d];
            iVar10 = piVar25[0x3a] * iVar9 * 2;
            if (iVar10 < 0) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",
                     0x87);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0 < iVar9) {
              iVar24 = piVar25[0x3c];
              local_78 = 0;
              local_64 = puVar13;
LAB_0007d0b0:
              if (0 < iVar24) {
                if (1 < (int)((int)puVar13 + (iVar10 - (int)local_64))) {
                  iVar9 = (uint)*local_64 * 4;
                  if (*local_64 != 0 && local_68 + iVar9 <= uVar23) {
                    iVar7 = piVar25[0x3b];
                    local_a0 = 0;
                    uVar11 = local_68;
                    local_68 = local_68 + iVar9;
LAB_0007d0fe:
                    local_9c = local_64 + 1;
                    piVar28 = (int *)piVar25[1];
                    uVar12 = (iVar9 + 1) * 8;
                    iVar9 = iVar24 - local_a0;
                    if (iVar7 <= iVar24 - local_a0) {
                      iVar9 = iVar7;
                    }
                    local_30 = local_a0 * 8 + piVar28[9] * local_78 * 8 + piVar28[1];
                    iVar24 = piVar28[8];
                    local_2c = local_a0 * 8 + piVar28[10] * local_78 * 8 + piVar28[2];
                    iVar7 = *piVar28;
                    local_64 = local_9c;
                    local_40 = (undefined2 *)piVar25[0x41];
                    local_3c = piVar25[0x42];
                    local_38 = piVar25[0x43];
                    local_34 = piVar25[0x44];
                    memset((void *)piVar25[0x40],0,iVar9 * 0x300);
                    uVar18 = 0;
                    iVar14 = piVar25[0x3f];
                    local_a8 = 0;
                    local_b0 = 0x40;
                    local_94 = &DAT_003f4164;
                    local_90 = piVar25 + 0x41;
                    do {
                      uVar19 = uVar18 & 7;
                      uVar15 = uVar18 >> 3;
                      puVar2 = (&PTR_DAT_005ad770)[iVar14 == 0 | local_a8];
                      iVar27 = *local_90;
                      uVar3 = -((int)(((uint)(byte)pcVar20[uVar15 + uVar11] << uVar19) << 0x18) >>
                               0x1f);
                      if ((int)uVar18 < (int)uVar12) {
                        uVar16 = uVar18 + 1;
                        uVar19 = uVar16 & 7;
                        uVar15 = uVar16 >> 3;
                        if ((int)uVar16 < (int)uVar12) {
                          uVar18 = uVar18 + 2;
                        }
                        else {
                          uVar18 = uVar16;
                        }
                        iVar4 = uVar15 + uVar11;
                        if ((int)uVar16 < (int)uVar12) {
                          uVar15 = uVar18 >> 3;
                        }
                        uVar21 = (uint)(byte)pcVar20[iVar4] << uVar19;
                        if ((int)uVar16 < (int)uVar12) {
                          uVar19 = uVar18 & 7;
                        }
                        local_b4 = (uVar21 & 0xff) >> 7;
                      }
                      else {
                        local_b4 = uVar3;
                      }
                      uVar15 = *(uint *)(pcVar20 + uVar15 + uVar11);
                      uVar18 = uVar18 + 3;
                      if (uVar12 <= uVar18) {
                        uVar18 = uVar12;
                      }
                      uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                                 (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << uVar19) >> 0x1d;
                      if (uVar3 == 0) {
                        if (0 < iVar9) {
                          iVar4 = 0;
                          do {
                            if (0 < local_b0) {
                              pbVar22 = puVar2 + -1;
                              do {
                                uVar3 = 0;
                                if (local_b4 == 0) {
                                  do {
                                    uVar16 = uVar18 >> 3;
                                    uVar19 = uVar18 & 7;
                                    if ((int)uVar18 < (int)uVar12) {
                                      uVar18 = uVar18 + 1;
                                    }
                                  } while ((-1 < (int)(((uint)(byte)pcVar20[uVar16 + uVar11] <<
                                                       uVar19) << 0x18)) &&
                                          (uVar3 = uVar3 + 1, uVar3 != 0x1f));
                                }
                                else {
                                  uVar3 = *(uint *)(pcVar20 + (uVar18 >> 3) + uVar11);
                                  uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                           (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) <<
                                          (uVar18 & 7);
                                  if (uVar3 < 0x8000000) {
                                    uVar19 = (0x1f - LZCOUNT(uVar3 | 1)) * 2 - 0x1f;
                                    uVar18 = (uVar18 + 0x20) - uVar19;
                                    uVar3 = (uVar3 >> (uVar19 & 0xff)) - 1;
                                    if (uVar12 <= uVar18) {
                                      uVar18 = uVar12;
                                    }
                                  }
                                  else {
                                    uVar18 = uVar18 + (byte)(&DAT_0043feb8)[uVar3 >> 0x17];
                                    uVar3 = (uint)(byte)(&DAT_0043fcb8)[uVar3 >> 0x17];
                                    if (uVar12 <= uVar18) {
                                      uVar18 = uVar12;
                                    }
                                  }
                                }
                                if (uVar15 != 0) {
                                  uVar19 = uVar18 & 7;
                                  uVar21 = uVar18 + uVar15;
                                  uVar16 = *(uint *)(pcVar20 + (uVar18 >> 3) + uVar11);
                                  uVar18 = uVar21;
                                  if (uVar12 <= uVar21) {
                                    uVar18 = uVar12;
                                  }
                                  uVar3 = (uVar3 << uVar15) +
                                          (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                             (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) <<
                                           uVar19) >> (0x20 - uVar15 & 0xff));
                                }
                                if (0xffff < uVar3) {
                                  return -0x41444e49;
                                }
                                pbVar22 = pbVar22 + 1;
                                *(short *)(iVar27 + (uint)*pbVar22 * 2) = (short)uVar3;
                              } while (puVar2 + local_b0 + -1 != pbVar22);
                            }
                            iVar4 = iVar4 + 1;
                            iVar27 = iVar27 + local_b0 * 2;
                          } while (iVar9 != iVar4);
                        }
                      }
                      else {
                        uVar3 = uVar18 >> 3;
                        uVar16 = uVar18 & 7;
                        uVar19 = uVar18;
                        if ((int)uVar18 < (int)uVar12) {
                          uVar19 = uVar18 + 1;
                        }
                        iVar4 = uVar3 + uVar11;
                        if ((int)uVar18 < (int)uVar12) {
                          uVar3 = uVar19 >> 3;
                        }
                        uVar3 = *(uint *)(pcVar20 + uVar3 + uVar11);
                        iVar4 = (uint)(byte)pcVar20[iVar4] << uVar16;
                        if ((int)uVar18 < (int)uVar12) {
                          uVar16 = uVar19 & 7;
                        }
                        uVar18 = uVar19 + 3;
                        if (uVar12 <= uVar19 + 3) {
                          uVar18 = uVar12;
                        }
                        uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                  (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << uVar16) >> 0x1d;
                        if (0 < iVar9) {
                          iVar26 = 0;
                          do {
                            iVar5 = -1;
                            do {
                              if (iVar4 << 0x18 < 0) {
                                uVar19 = *(uint *)(pcVar20 + (uVar18 >> 3) + uVar11);
                                uVar16 = (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                          (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) <<
                                         (uVar18 & 7);
                                if (uVar16 < 0x8000000) {
                                  uVar19 = (0x1f - LZCOUNT(uVar16 | 1)) * 2 - 0x1f;
                                  uVar18 = (uVar18 + 0x20) - uVar19;
                                  uVar19 = (uVar16 >> (uVar19 & 0xff)) - 1;
                                  if (uVar12 <= uVar18) {
                                    uVar18 = uVar12;
                                  }
                                }
                                else {
                                  uVar19 = (uint)(byte)(&DAT_0043fcb8)[uVar16 >> 0x17];
                                  uVar18 = uVar18 + (byte)(&DAT_0043feb8)[uVar16 >> 0x17];
                                  if (uVar12 <= uVar18) {
                                    uVar18 = uVar12;
                                  }
                                }
                              }
                              else {
                                uVar19 = 0;
                                do {
                                  uVar21 = uVar18 >> 3;
                                  uVar16 = uVar18 & 7;
                                  if ((int)uVar18 < (int)uVar12) {
                                    uVar18 = uVar18 + 1;
                                  }
                                } while ((-1 < (int)(((uint)(byte)pcVar20[uVar21 + uVar11] << uVar16
                                                     ) << 0x18)) &&
                                        (uVar19 = uVar19 + 1, uVar19 != 0x1f));
                              }
                              if (uVar3 != 0) {
                                uVar16 = uVar18 & 7;
                                uVar29 = uVar18 + uVar3;
                                uVar21 = *(uint *)(pcVar20 + (uVar18 >> 3) + uVar11);
                                uVar18 = uVar29;
                                if (uVar12 <= uVar29) {
                                  uVar18 = uVar12;
                                }
                                uVar19 = (uVar19 << uVar3) +
                                         (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                                            (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << uVar16
                                          ) >> (0x20 - uVar3 & 0xff));
                              }
                              if (0xffff < uVar19) {
                                return -0x41444e49;
                              }
                              iVar5 = iVar5 + 1 + uVar19;
                              if (local_b0 <= iVar5) break;
                              uVar19 = 0;
                              if (local_b4 == 0) {
                                do {
                                  uVar21 = uVar18 >> 3;
                                  uVar16 = uVar18 & 7;
                                  if ((int)uVar18 < (int)uVar12) {
                                    uVar18 = uVar18 + 1;
                                  }
                                } while ((-1 < (int)(((uint)(byte)pcVar20[uVar21 + uVar11] << uVar16
                                                     ) << 0x18)) &&
                                        (uVar19 = uVar19 + 1, uVar19 != 0x1f));
                              }
                              else {
                                uVar19 = *(uint *)(pcVar20 + (uVar18 >> 3) + uVar11);
                                uVar16 = (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                          (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) <<
                                         (uVar18 & 7);
                                if (uVar16 < 0x8000000) {
                                  uVar19 = (0x1f - LZCOUNT(uVar16 | 1)) * 2 - 0x1f;
                                  uVar18 = (uVar18 + 0x20) - uVar19;
                                  uVar19 = (uVar16 >> (uVar19 & 0xff)) - 1;
                                  if (uVar12 <= uVar18) {
                                    uVar18 = uVar12;
                                  }
                                }
                                else {
                                  uVar19 = (uint)(byte)(&DAT_0043fcb8)[uVar16 >> 0x17];
                                  uVar18 = uVar18 + (byte)(&DAT_0043feb8)[uVar16 >> 0x17];
                                  if (uVar12 <= uVar18) {
                                    uVar18 = uVar12;
                                  }
                                }
                              }
                              if (uVar15 != 0) {
                                uVar16 = uVar18 & 7;
                                uVar29 = uVar18 + uVar15;
                                uVar21 = *(uint *)(pcVar20 + (uVar18 >> 3) + uVar11);
                                uVar18 = uVar29;
                                if (uVar12 <= uVar29) {
                                  uVar18 = uVar12;
                                }
                                uVar19 = (uVar19 << uVar15) +
                                         (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                                            (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << uVar16
                                          ) >> (0x20 - uVar15 & 0xff));
                              }
                              if (0xffff < uVar19 + 1) {
                                return -0x41444e49;
                              }
                              *(short *)(iVar27 + (uint)(byte)puVar2[iVar5] * 2) =
                                   (short)(uVar19 + 1);
                            } while (iVar5 < local_b0 + -1);
                            iVar26 = iVar26 + 1;
                            iVar27 = iVar27 + local_b0 * 2;
                          } while (iVar9 != iVar26);
                        }
                      }
                      if (local_a8 == 3) goto LAB_0007d4b6;
                      local_a8 = local_a8 + 1;
                      local_b0 = *local_94;
                      local_94 = local_94 + 1;
                      local_90 = local_90 + 1;
                    } while( true );
                  }
                }
LAB_0007d2ea:
                av_log(param_1,0x10,"Incorrect slice size\n");
                return -0x41444e49;
              }
              goto LAB_0007d828;
            }
LAB_0007d834:
            *param_3 = 1;
            iVar9 = *(int *)(param_4 + 0x1c);
          }
        }
        else {
          av_log(iVar9,0x10,"Picture dimension changed: old: %d x %d, new: %d x %d\n",
                 *(uint *)(iVar9 + 0x78),*(uint *)(iVar9 + 0x7c),uVar11,uVar18);
          iVar9 = -0x41444e49;
        }
      }
    }
    else {
      av_log(*piVar25,0x10,"Invalid header size %d\n");
      iVar9 = -0x41444e49;
    }
  }
  else {
    av_log(*piVar25,0x10,"Invalid version %d\n");
    iVar9 = -0x41444e49;
  }
  return iVar9;
LAB_0007d4b6:
  if (0 < iVar9) {
    piVar28 = piVar25 + 0x48;
    iVar27 = 0;
    iVar7 = iVar7 + (local_78 * iVar24 + local_a0) * 0x10;
    while( true ) {
      uVar11 = 0;
      while( true ) {
        if (iVar14 == 0) {
          FUN_0007cca8(piVar28,piVar25 + 0x1a,&local_40,&local_38);
        }
        else if ((int)uVar11 < 2) {
          iVar4 = local_38 + 0x48;
          iVar14 = local_38 + 8;
          piVar17 = piVar25;
          puVar6 = local_40;
          do {
            local_38 = iVar14;
            local_40 = puVar6 + 4;
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)(piVar17 + 0x1a) * 2) = *puVar6;
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)((int)piVar17 + 0x69) * 2) = puVar6[1];
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)((int)piVar17 + 0x6a) * 2) = puVar6[2];
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)((int)piVar17 + 0x6b) * 2) = puVar6[3];
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)(piVar17 + 0x1b) * 2) =
                 *(undefined2 *)(local_38 + -8);
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)((int)piVar17 + 0x6d) * 2) =
                 *(undefined2 *)(local_38 + -6);
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)((int)piVar17 + 0x6e) * 2) =
                 *(undefined2 *)(local_38 + -4);
            *(undefined2 *)((int)piVar28 + (uint)*(byte *)((int)piVar17 + 0x6f) * 2) =
                 *(undefined2 *)(local_38 + -2);
            iVar14 = local_38 + 8;
            piVar17 = piVar17 + 2;
            puVar6 = local_40;
          } while (local_38 + 8 != iVar4);
        }
        else {
          pbVar22 = (byte *)((int)piVar25 + 0x67);
          puVar6 = (undefined2 *)(local_38 + -2);
          do {
            pbVar22 = pbVar22 + 1;
            puVar6 = puVar6 + 1;
            *(undefined2 *)((int)piVar28 + (uint)*pbVar22 * 2) = *puVar6;
          } while (pbVar22 != (byte *)((int)piVar25 + 0xa7));
          local_38 = local_38 + 0x80;
        }
        iVar14 = piVar25[0x3e];
        puVar8 = (ushort *)((int)piVar25 + 0x11e);
        pbVar22 = (byte *)((int)piVar25 + 0x19f);
        do {
          puVar8 = puVar8 + 1;
          uVar1 = *puVar8;
          pbVar22 = pbVar22 + 1;
          *puVar8 = (uVar1 & 1) +
                    (short)((int)((uint)*pbVar22 *
                                 iVar14 * ((int)((uint)uVar1 << 0x1f) >> 0x1f ^ (uint)(uVar1 >> 1)))
                           >> 4);
        } while (puVar8 != (ushort *)((int)piVar25 + 0x19e));
        (*(code *)piVar25[5])(piVar28);
        if (piVar25[0x3f] == 0) {
          (*(code *)piVar25[3])
                    (piVar28,iVar7 + (iVar24 * ((int)uVar11 >> 1) + (uVar11 & 1)) * 8,iVar24);
        }
        else {
          (*(code *)piVar25[3])
                    (piVar28,iVar24 * ((int)uVar11 >> 1) + (uVar11 & 1) * 8 + iVar7,iVar24 << 1);
        }
        uVar11 = uVar11 + 1;
        if (uVar11 == 4) break;
        iVar14 = piVar25[0x3f];
      }
      iVar7 = iVar7 + 0x10;
      iVar14 = 0;
      piVar17 = &local_30;
      do {
        FUN_0007cca8(piVar28,piVar25 + 0x1a,&local_3c,&local_34);
        iVar4 = piVar25[0x3e];
        puVar8 = (ushort *)((int)piVar25 + 0x11e);
        pbVar22 = (byte *)((int)piVar25 + 0x19f);
        do {
          puVar8 = puVar8 + 1;
          uVar1 = *puVar8;
          pbVar22 = pbVar22 + 1;
          *puVar8 = (uVar1 & 1) +
                    (short)((int)((uint)*pbVar22 *
                                 iVar4 * ((int)((uint)uVar1 << 0x1f) >> 0x1f ^ (uint)(uVar1 >> 1)))
                           >> 4);
        } while ((ushort *)((int)piVar25 + 0x19e) != puVar8);
        (*(code *)piVar25[5])(piVar28);
        iVar4 = *piVar17;
        (*(code *)piVar25[3])(piVar28,iVar4,*(undefined4 *)(piVar25[1] + (iVar14 + 9) * 4));
        bVar30 = iVar14 != 1;
        iVar14 = 1;
        *piVar17 = iVar4 + 8;
        piVar17 = piVar17 + 1;
      } while (bVar30);
      iVar27 = iVar27 + 1;
      if (iVar9 == iVar27) break;
      iVar14 = piVar25[0x3f];
    }
  }
  iVar7 = piVar25[0x3b];
  iVar24 = piVar25[0x3c];
  local_a0 = local_a0 + iVar7;
  if (iVar24 <= local_a0) goto LAB_0007d81e;
  if ((int)((int)puVar13 + (iVar10 - (int)local_9c)) < 2) goto LAB_0007d2ea;
  iVar9 = (uint)*local_9c * 4;
  if (*local_9c == 0 || uVar23 < local_68 + iVar9) goto LAB_0007d2ea;
  uVar11 = local_68;
  local_68 = local_68 + iVar9;
  goto LAB_0007d0fe;
LAB_0007d81e:
  iVar9 = piVar25[0x3d];
LAB_0007d828:
  local_78 = local_78 + 1;
  if (iVar9 <= local_78) goto LAB_0007d834;
  goto LAB_0007d0b0;
}
