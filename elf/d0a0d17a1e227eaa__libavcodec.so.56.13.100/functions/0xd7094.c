// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_0033fa10、FUN_00340694、memcpy、memset，使用字符串 "truncated header "，并访问全局量 DAT_003f2240，按多分支选择处理路径。
// 名称：FUN_000d7094
// 地址：0xd7094
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000d7094(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  ushort *puVar17;
  byte bVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  size_t __n;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  void *pvVar26;
  void *pvVar27;
  int *piVar28;
  int iVar29;
  bool bVar30;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_30;
  byte local_2c;
  byte local_2b;

  iVar19 = *(int *)(param_4 + 0x1c);
  iVar14 = *(int *)(param_4 + 0x18);
  piVar28 = *(int **)(param_1 + 0x3c);
  if (iVar19 < 0x10) {
    av_log(param_1,0x18,"truncated header\n");
    iVar14 = -0x41444e49;
  }
  else {
    uVar9 = *(uint *)(iVar14 + 4);
    piVar28[0x126] = iVar14 + 8;
    piVar28[0x125] = iVar19 + -8 + iVar14 + 8;
    piVar28[0x124] = iVar14 + 10;
    if (uVar9 < 0x100000) {
      uVar1 = *(ushort *)(iVar14 + 8);
      piVar28[0x124] = iVar14 + 0xc;
      piVar28[1] = (uint)uVar1;
      piVar28[2] = (uint)*(ushort *)(iVar14 + 10);
    }
    else {
      uVar1 = *(ushort *)(iVar14 + 8);
      piVar28[0x124] = iVar14 + 0xc;
      piVar28[1] = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      piVar28[2] = (*(ushort *)(iVar14 + 10) & 0xff) << 8 | (uint)(*(ushort *)(iVar14 + 10) >> 8);
    }
    iVar14 = FUN_0033fa10(*piVar28);
    if (-1 < iVar14) {
      pbVar15 = (byte *)piVar28[0x124];
      pbVar20 = pbVar15 + 1;
      piVar28[0x124] = (int)pbVar20;
      local_68 = 0;
      local_5c = 0;
      iVar11 = (int)((100 - (uint)*pbVar15) * 0xe) / 100 + 1;
      iVar16 = (int)((100 - (uint)*pbVar15) * 0xb) / 100 + 4;
      piVar6 = piVar28;
      puVar17 = &DAT_003f2240;
      iVar19 = iVar11 * 4;
      iVar14 = iVar11;
      do {
        local_60 = iVar14 >> 0x1f;
        piVar7 = piVar6 + 8;
        iVar23 = local_68 + iVar11;
        iVar14 = iVar19 + iVar11;
        iVar29 = (local_68 / 0xe + (local_68 >> 0x1f)) - local_5c;
        uVar1 = puVar17[4];
        uVar2 = puVar17[2];
        uVar3 = puVar17[1];
        local_5c = iVar23 >> 0x1f;
        piVar6[0x24] = (int)((uint)*puVar17 * (iVar29 + iVar16)) >> 10;
        uVar4 = puVar17[3];
        piVar6[0x28] = (int)((uint)uVar1 * (((iVar19 / 0xe + (iVar19 >> 0x1f)) - local_60) + iVar16)
                            ) >> 10;
        uVar1 = puVar17[6];
        uVar5 = puVar17[5];
        piVar6[0x25] = (int)((uint)uVar3 * (iVar23 / 0xe + iVar16)) >> 10;
        uVar3 = puVar17[7];
        piVar6[0x26] = (int)((uint)uVar2 * ((iVar11 * 2 + local_68) / 0xe + iVar16)) >> 10;
        piVar6[0x27] = (int)((uint)uVar4 * ((local_68 + iVar11 * 3) / 0xe + iVar16)) >> 10;
        piVar6[0x2a] = (int)((uint)uVar1 * ((iVar11 * 2 + iVar19) / 0xe + iVar16)) >> 10;
        piVar6[0x2b] = (int)((uint)uVar3 * ((iVar19 + iVar11 * 3) / 0xe + iVar16)) >> 10;
        piVar6[0x29] = (int)((uint)uVar5 * (iVar14 / 0xe + iVar16)) >> 10;
        piVar6 = piVar7;
        puVar17 = puVar17 + 8;
        iVar19 = iVar14;
        local_68 = iVar23;
      } while (piVar28 + 0x40 != piVar7);
      if ((uint)(piVar28[0x125] - (int)pbVar20) < 4) {
        pbVar20 = pbVar20 + (piVar28[0x125] - (int)pbVar20);
      }
      else {
        pbVar20 = pbVar15 + 4;
      }
      piVar28[0x124] = (int)pbVar20;
      iVar14 = FUN_00340694(param_1,param_2,0);
      if (-1 < iVar14) {
        iVar14 = *(int *)(param_1 + 0x7c);
        param_2[0x15] = 1;
        iVar14 = iVar14 + 0xf;
        param_2[0x16] = 1;
        if (0xf < iVar14) {
          local_64 = 0;
          iVar19 = *(int *)(param_1 + 0x78) + 0xf;
          do {
            if (0xf < iVar19) {
              local_6c = 0;
              do {
                pbVar15 = (byte *)piVar28[0x125];
                pbVar20 = (byte *)piVar28[0x124];
                if ((int)pbVar15 - (int)pbVar20 < 1) {
                  uVar9 = 0;
LAB_000d75d6:
                  av_log(*piVar28,0x10,"unsupported mb mode %i\n",uVar9);
                  return -0x41444e49;
                }
                pbVar22 = pbVar20 + 1;
                piVar28[0x124] = (int)pbVar22;
                uVar9 = (uint)*pbVar20;
                if (uVar9 < 0xd) {
                  if (uVar9 == 3) {
                    if ((int)pbVar15 - (int)pbVar22 < 1) {
                      local_30 = 0;
LAB_000d7922:
                      local_2c = 0;
                      local_2b = 0;
                    }
                    else {
                      piVar28[0x124] = (int)(pbVar20 + 2);
                      local_30 = (uint)pbVar20[1] * 0x1010101;
                      if ((int)pbVar15 - (int)(pbVar20 + 2) < 1) goto LAB_000d7922;
                      pbVar22 = pbVar20 + 3;
                      piVar28[0x124] = (int)pbVar22;
                      iVar14 = (int)pbVar15 - (int)pbVar22;
                      local_2c = pbVar20[2];
                      bVar30 = pbVar15 != pbVar22;
                      if (bVar30 && -1 < iVar14) {
                        pbVar22 = pbVar20 + 4;
                        piVar28[0x124] = (int)pbVar22;
                      }
                      local_2b = (byte)pbVar22;
                      if (iVar14 < 1) {
                        local_2b = 0;
                      }
                      if (bVar30 && -1 < iVar14) {
                        local_2b = pbVar20[3];
                      }
                    }
                    iVar14 = (int)(char)local_30;
                  }
                  else if (uVar9 == 6) {
                    __n = (int)pbVar15 - (int)pbVar22;
                    if (5 < __n) {
                      __n = 6;
                    }
                    memcpy(&local_30,pbVar22,__n);
                    iVar14 = (int)(char)local_30;
                    piVar28[0x124] = (int)(pbVar22 + __n);
                  }
                  else {
                    if (uVar9 != 0xc) goto LAB_000d75d6;
                    iVar19 = (int)pbVar15 - (int)pbVar22;
                    if (iVar19 < 1) {
                      iVar14 = 0;
                    }
                    else {
                      pbVar22 = pbVar20 + 2;
                      piVar28[0x124] = (int)pbVar22;
                      iVar14 = (int)(char)pbVar20[1];
                      iVar19 = (int)pbVar15 - (int)pbVar22;
                    }
                    pbVar20 = pbVar22 + (iVar19 != 0);
                    iVar11 = (int)pbVar15 - (int)pbVar20;
                    if (iVar11 < 1) {
                      bVar18 = 0;
                    }
                    else {
                      pbVar20 = pbVar20 + 1;
                      piVar28[0x124] = (int)pbVar20;
                      iVar11 = (int)pbVar15 - (int)pbVar20;
                      bVar18 = pbVar22[iVar19 != 0];
                    }
                    pbVar22 = pbVar20 + (iVar11 != 0);
                    iVar19 = (int)pbVar15 - (int)pbVar22;
                    if (iVar19 < 1) {
                      bVar13 = 0;
                    }
                    else {
                      pbVar22 = pbVar22 + 1;
                      piVar28[0x124] = (int)pbVar22;
                      iVar19 = (int)pbVar15 - (int)pbVar22;
                      bVar13 = pbVar20[iVar11 != 0];
                    }
                    pbVar20 = pbVar22 + (iVar19 != 0);
                    iVar11 = (int)pbVar15 - (int)pbVar20;
                    if (iVar11 < 1) {
                      bVar8 = 0;
                    }
                    else {
                      pbVar20 = pbVar20 + 1;
                      piVar28[0x124] = (int)pbVar20;
                      iVar11 = (int)pbVar15 - (int)pbVar20;
                      bVar8 = pbVar22[iVar19 != 0];
                    }
                    local_30 = CONCAT13(bVar8,CONCAT12(bVar13,CONCAT11(bVar18,(char)iVar14)));
                    pbVar22 = pbVar20 + (iVar11 != 0);
                    iVar19 = (int)pbVar15 - (int)pbVar22;
                    if (iVar19 < 1) {
                      local_2c = 0;
                    }
                    else {
                      pbVar22 = pbVar22 + 1;
                      piVar28[0x124] = (int)pbVar22;
                      iVar19 = (int)pbVar15 - (int)pbVar22;
                      local_2c = pbVar20[iVar11 != 0];
                    }
                    pbVar20 = pbVar22 + (iVar19 != 0);
                    uVar9 = (int)pbVar15 - (int)pbVar20;
                    if ((int)uVar9 < 1) {
                      local_2b = 0;
                    }
                    else {
                      pbVar20 = pbVar20 + 1;
                      piVar28[0x124] = (int)pbVar20;
                      uVar9 = (int)pbVar15 - (int)pbVar20;
                      local_2b = pbVar22[iVar19 != 0];
                    }
                    if (uVar9 < 2) {
                      pbVar20 = pbVar20 + uVar9;
                    }
                    else {
                      pbVar20 = pbVar20 + 1;
                    }
                    piVar28[0x124] = (int)pbVar20;
                  }
                  iVar19 = param_2[1];
                  iVar29 = param_2[8];
                  iVar11 = param_2[9];
                  iVar16 = param_2[2];
                  pvVar26 = (void *)(*param_2 + (iVar29 * local_64 + local_6c) * 0x10);
                  iVar23 = 8;
                  uVar9 = piVar28[0x24] * iVar14 + 0x808 >> 4;
                  iVar14 = param_2[10];
                  if ((uVar9 & 0xffffff00) != 0) {
                    uVar9 = (int)-uVar9 >> 0x1f;
                  }
                  pvVar27 = pvVar26;
                  do {
                    memset(pvVar27,uVar9 & 0xff,8);
                    iVar23 = iVar23 + -1;
                    pvVar27 = (void *)((int)pvVar27 + iVar29);
                  } while (iVar23 != 0);
                  iVar23 = 8;
                  uVar9 = piVar28[0x24] * (int)local_30._1_1_ + 0x808 >> 4;
                  if ((uVar9 & 0xffffff00) != 0) {
                    uVar9 = (int)-uVar9 >> 0x1f;
                  }
                  pvVar27 = (void *)((int)pvVar26 + 8);
                  do {
                    memset(pvVar27,uVar9 & 0xff,8);
                    iVar23 = iVar23 + -1;
                    pvVar27 = (void *)((int)pvVar27 + iVar29);
                  } while (iVar23 != 0);
                  iVar23 = 8;
                  uVar9 = piVar28[0x24] * (int)local_30._2_1_ + 0x808 >> 4;
                  if ((uVar9 & 0xffffff00) != 0) {
                    uVar9 = (int)-uVar9 >> 0x1f;
                  }
                  pvVar27 = (void *)((int)pvVar26 + iVar29 * 8);
                  do {
                    memset(pvVar27,uVar9 & 0xff,8);
                    iVar23 = iVar23 + -1;
                    pvVar27 = (void *)((int)pvVar27 + iVar29);
                  } while (iVar23 != 0);
                  iVar23 = 8;
                  uVar9 = piVar28[0x24] * (int)local_30._3_1_ + 0x808 >> 4;
                  if ((uVar9 & 0xffffff00) != 0) {
                    uVar9 = (int)-uVar9 >> 0x1f;
                  }
                  pvVar26 = (void *)((int)pvVar26 + iVar29 * 8 + 8);
                  do {
                    memset(pvVar26,uVar9 & 0xff,8);
                    iVar23 = iVar23 + -1;
                    pvVar26 = (void *)((int)pvVar26 + iVar29);
                  } while (iVar23 != 0);
                  if (-1 < *(int *)(*piVar28 + 0x58) << 0x12) {
                    iVar29 = 8;
                    iVar23 = param_2[9];
                    uVar9 = piVar28[0x24] * (int)(char)local_2c + 0x808 >> 4;
                    bVar30 = (uVar9 & 0xffffff00) != 0;
                    if (bVar30) {
                      uVar9 = -uVar9;
                    }
                    if (bVar30) {
                      uVar9 = (int)uVar9 >> 0x1f;
                    }
                    pvVar26 = (void *)(iVar19 + local_6c * 8 + iVar11 * local_64 * 8);
                    do {
                      memset(pvVar26,uVar9 & 0xff,8);
                      iVar29 = iVar29 + -1;
                      pvVar26 = (void *)((int)pvVar26 + iVar23);
                    } while (iVar29 != 0);
                    iVar11 = 8;
                    iVar19 = param_2[10];
                    uVar9 = piVar28[0x24] * (int)(char)local_2b + 0x808 >> 4;
                    bVar30 = (uVar9 & 0xffffff00) != 0;
                    if (bVar30) {
                      uVar9 = -uVar9;
                    }
                    if (bVar30) {
                      uVar9 = (int)uVar9 >> 0x1f;
                    }
                    pvVar26 = (void *)(iVar16 + local_6c * 8 + iVar14 * local_64 * 8);
                    do {
                      memset(pvVar26,uVar9 & 0xff,8);
                      iVar11 = iVar11 + -1;
                      pvVar26 = (void *)((int)pvVar26 + iVar19);
                    } while (iVar11 != 0);
                  }
                }
                else {
                  uVar12 = (int)pbVar15 - (int)pbVar22;
                  if (uVar9 < uVar12) {
                    iVar14 = uVar9 << 3;
                  }
                  else {
                    iVar14 = uVar12 * 8;
                    if (0x7ffffff7 < uVar12 * 8) {
                      iVar14 = 0;
                      pbVar22 = (byte *)0x0;
                    }
                  }
                  iVar19 = piVar28[0x24];
                  uVar21 = iVar14 + 8;
                  uVar12 = 0;
                  piVar6 = piVar28;
                  do {
                    uVar24 = uVar12 & 7;
                    uVar10 = uVar12 >> 3;
                    uVar12 = uVar12 + 8;
                    if (uVar21 <= uVar12) {
                      uVar12 = uVar21;
                    }
                    iVar14 = 1;
                    *(short *)(piVar6 + 100) =
                         (short)(char)(*(uint *)(pbVar22 + uVar10) >> uVar24) * (short)iVar19;
LAB_000d737c:
                    do {
                      switch(*(uint *)(pbVar22 + (uVar12 >> 3)) >> (uVar12 & 7) & 7) {
                      case 1:
                      case 5:
                        uVar10 = uVar12 + 2;
                        if (uVar21 <= uVar12 + 2) {
                          uVar10 = uVar21;
                        }
                        uVar12 = uVar10 + 6;
                        if (uVar21 <= uVar10 + 6) {
                          uVar12 = uVar21;
                        }
                        uVar10 = *(uint *)(pbVar22 + (uVar10 >> 3)) >> (uVar10 & 7) & 0x3f;
                        if (uVar10 == 0) goto LAB_000d737c;
                        pbVar20 = (byte *)(iVar14 + 0x10 + (int)piVar28);
                        do {
                          pbVar15 = pbVar20 + 1;
                          *(undefined2 *)((int)piVar6 + (uint)*pbVar20 * 2 + 400) = 0;
                          pbVar20 = pbVar15;
                        } while ((byte *)((int)piVar28 + uVar10 + iVar14 + 0x10) != pbVar15);
                        iVar14 = iVar14 + uVar10;
                        break;
                      case 2:
                        uVar10 = (uint)*(byte *)((int)piVar28 + iVar14 + 0x10);
                        uVar12 = uVar12 + 3;
                        iVar14 = iVar14 + 1;
                        if (uVar21 <= uVar12) {
                          uVar12 = uVar21;
                        }
                        *(short *)((int)piVar6 + uVar10 * 2 + 400) = (short)piVar28[uVar10 + 0x24];
                        break;
                      case 3:
                      case 7:
                        uVar10 = uVar12 + 2;
                        if (uVar21 <= uVar12 + 2) {
                          uVar10 = uVar21;
                        }
                        uVar24 = *(uint *)(pbVar22 + (uVar10 >> 3)) >> (uVar10 & 7);
                        if ((uVar24 & 0x3f) == 0x3f) {
                          uVar25 = (uint)*(byte *)((int)piVar28 + iVar14 + 0x10);
                          uVar24 = uVar10 + 6;
                          if (uVar21 <= uVar10 + 6) {
                            uVar24 = uVar21;
                          }
                          uVar12 = uVar24 + 8;
                          if (uVar21 <= uVar24 + 8) {
                            uVar12 = uVar21;
                          }
                          *(short *)((int)piVar6 + uVar25 * 2 + 400) =
                               (short)(char)(*(uint *)(pbVar22 + (uVar24 >> 3)) >> (uVar24 & 7)) *
                               (short)piVar28[uVar25 + 0x24];
                        }
                        else {
                          uVar25 = (uint)*(byte *)((int)piVar28 + iVar14 + 0x10);
                          uVar12 = uVar10 + 6;
                          if (uVar21 <= uVar10 + 6) {
                            uVar12 = uVar21;
                          }
                          *(short *)((int)piVar6 + uVar25 * 2 + 400) =
                               (short)((int)(uVar24 << 0x1a) >> 0x1a) *
                               (short)piVar28[uVar25 + 0x24];
                        }
                        iVar14 = iVar14 + 1;
                        break;
                      case 4:
                        iVar11 = iVar14 + 0x10;
                        iVar14 = iVar14 + 1;
                        *(undefined2 *)
                         ((int)piVar6 + (uint)*(byte *)((int)piVar28 + iVar11) * 2 + 400) = 0;
                      default:
                        iVar11 = iVar14 + 0x10;
                        uVar12 = uVar12 + 3;
                        iVar14 = iVar14 + 1;
                        if (uVar21 <= uVar12) {
                          uVar12 = uVar21;
                        }
                        *(undefined2 *)
                         ((int)piVar6 + (uint)*(byte *)((int)piVar28 + iVar11) * 2 + 400) = 0;
                        break;
                      case 6:
                        uVar10 = (uint)*(byte *)((int)piVar28 + iVar14 + 0x10);
                        uVar12 = uVar12 + 3;
                        iVar14 = iVar14 + 1;
                        if (uVar21 <= uVar12) {
                          uVar12 = uVar21;
                        }
                        *(short *)((int)piVar6 + uVar10 * 2 + 400) = -(short)piVar28[uVar10 + 0x24];
                      }
                    } while (iVar14 < 0x40);
                    piVar7 = piVar6 + 0x20;
                    *(short *)(piVar6 + 100) = (short)piVar6[100] + 0x800;
                    piVar6 = piVar7;
                  } while (piVar28 + 0xc0 != piVar7);
                  iVar11 = param_2[8];
                  iVar29 = param_2[1];
                  iVar23 = param_2[2];
                  iVar14 = param_2[9];
                  iVar16 = param_2[10];
                  iVar19 = *param_2 + (iVar11 * local_64 + local_6c) * 0x10;
                  FUN_000d6444(iVar19,iVar11,piVar28 + 100);
                  FUN_000d6444(iVar19 + 8,iVar11,piVar28 + 0x84);
                  FUN_000d6444(iVar19 + iVar11 * 8,iVar11,piVar28 + 0xa4);
                  FUN_000d6444(iVar11 * 8 + 8 + iVar19,iVar11,piVar28 + 0xc4);
                  if ((*(uint *)(*piVar28 + 0x58) & 0x2000) == 0) {
                    FUN_000d6444(local_6c * 8 + iVar14 * local_64 * 8 + iVar29,param_2[9],
                                 piVar28 + 0xe4);
                    FUN_000d6444(iVar23 + local_6c * 8 + iVar16 * local_64 * 8,param_2[10],
                                 piVar28 + 0x104);
                  }
                  uVar12 = piVar28[0x125] - piVar28[0x124];
                  if (uVar9 < uVar12) {
                    uVar12 = uVar9;
                  }
                  piVar28[0x124] = piVar28[0x124] + uVar12;
                }
                local_6c = local_6c + 1;
                iVar19 = *(int *)(param_1 + 0x78) + 0xf;
              } while (local_6c < iVar19 >> 4);
              iVar14 = *(int *)(param_1 + 0x7c) + 0xf;
            }
            local_64 = local_64 + 1;
          } while (local_64 < iVar14 >> 4);
        }
        *param_3 = 1;
        iVar14 = *(int *)(param_4 + 0x1c);
      }
    }
  }
  return iVar14;
}
