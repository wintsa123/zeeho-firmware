// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、av_malloc、avsubtitle_free、av_fast_padded_malloc，使用字符串 "RLE data length %u is %u bytes shorter than e…"，并访问全局量 LAB_002ba890，按多分支选择处理路径。
// 名称：FUN_002ba284
// 地址：0x2ba284
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_002ba284(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *__dest;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int extraout_r1;
  int iVar13;
  size_t __n;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  ushort *puVar20;
  ushort *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  byte *pbVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  int local_58;
  int local_40;
  int local_38;

  local_38 = *(int *)(param_4 + 0x1c);
  pbVar18 = *(byte **)(param_4 + 0x18);
  *param_3 = 0;
  if (local_38 < 3) {
    local_38 = -1;
  }
  else {
    pbVar15 = pbVar18 + local_38;
    if (pbVar18 < pbVar15) {
      local_40 = -0x41444e49;
      do {
        pbVar4 = pbVar18 + 3;
        bVar1 = *pbVar18;
        uVar10 = (*(ushort *)(pbVar18 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + 1) >> 8);
        iVar28 = local_40;
        if (bVar1 == 0x80) {
          iVar27 = *(int *)(param_1 + 0x3c);
          iVar13 = 0;
          iVar14 = *(int *)(iVar27 + 0x60);
          iVar17 = *(int *)(iVar27 + 100);
          if (iVar17 == -0x80000000 && iVar14 == 0) {
            iVar14 = param_2[6];
            iVar17 = param_2[7];
          }
          *param_2 = 0;
          param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          param_2[4] = 0;
          param_2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          param_2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          param_2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar6 = *(int *)(iVar27 + 0x10);
          param_2[6] = iVar14;
          param_2[7] = iVar17;
          *(undefined4 *)(iVar27 + 0x60) = 0;
          *(undefined4 *)(iVar27 + 100) = 0x80000000;
          param_2[1] = 0;
          *(undefined2 *)param_2 = 0;
          param_2[2] = 0xffffffff;
          if (iVar6 == 0) {
LAB_002ba890:
            *param_3 = 1;
            goto LAB_002ba32a;
          }
          iVar14 = av_mallocz(iVar6 << 2);
          param_2[4] = iVar14;
          if (iVar14 != 0) {
            iVar17 = *(int *)(iVar27 + 0x68);
            iVar6 = *(int *)(iVar27 + 0xc);
            if (0 < iVar17) {
              if (iVar6 == *(int *)(iVar27 + 0x6c)) {
LAB_002ba69c:
                if (0 < *(int *)(iVar27 + 0x10)) {
                  local_58 = 0;
                  iVar17 = iVar27;
LAB_002ba6be:
                  iVar6 = local_58 * 4;
                  uVar8 = av_mallocz(100);
                  iVar7 = param_2[4];
                  *(undefined4 *)(iVar14 + local_58 * 4) = uVar8;
                  puVar22 = *(undefined4 **)(iVar7 + local_58 * 4);
                  if (puVar22 != (undefined4 *)0x0) {
                    iVar14 = *(int *)(iVar27 + 0x208c);
                    param_2[3] = param_2[3] + 1;
                    puVar22[0x15] = 1;
                    if (0 < iVar14) {
                      iVar7 = 0;
                      piVar11 = (int *)(iVar27 + 0x2090);
                      do {
                        iVar12 = *piVar11;
                        piVar11 = piVar11 + 7;
                        if (*(int *)(iVar17 + 0x14) == iVar12) {
                          if ((int)((uint)*(byte *)(iVar17 + 0x1c) << 0x19) < 0) {
                            puVar22[0x18] = puVar22[0x18] | 1;
                          }
                          iVar26 = iVar7 * 0x1c + iVar27 + 0x208c;
                          *puVar22 = *(undefined4 *)(iVar17 + 0x20);
                          iVar12 = *(int *)(iVar26 + 8);
                          iVar14 = *(int *)(iVar26 + 0xc);
                          pbVar18 = *(byte **)(iVar26 + 0x10);
                          puVar22[1] = *(undefined4 *)(iVar17 + 0x24);
                          puVar22[2] = iVar12;
                          puVar22[0xd] = iVar12;
                          puVar22[3] = iVar14;
                          if (pbVar18 == (byte *)0x0) goto LAB_002ba83a;
                          if (*(int *)(iVar26 + 0x1c) != 0) {
                            av_log(param_1,0x10,
                                   "RLE data length %u is %u bytes shorter than expected\n",
                                   *(undefined4 *)(iVar26 + 0x18),*(int *)(iVar26 + 0x1c));
                            if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) goto LAB_002ba9d4;
                            pbVar18 = *(byte **)(iVar26 + 0x10);
                            puVar22 = *(undefined4 **)(param_2[4] + iVar6);
                            iVar12 = puVar22[2];
                            iVar14 = puVar22[3];
                          }
                          pbVar24 = pbVar18 + *(int *)(iVar7 * 0x1c + iVar27 + 0x208c + 0x18);
                          iVar14 = av_malloc(iVar14 * iVar12);
                          puVar22[5] = iVar14;
                          if (iVar14 == 0) {
                            iVar28 = -0xc;
                            goto LAB_002ba312;
                          }
                          if (pbVar18 < pbVar24) {
                            iVar12 = puVar22[3];
                            iVar14 = 0;
                            iVar26 = puVar22[2];
                            iVar7 = 0;
                            goto LAB_002ba7d8;
                          }
                          if (0 < (int)(puVar22[3] * puVar22[2])) goto LAB_002baa04;
                          goto LAB_002ba832;
                        }
                        iVar7 = iVar7 + 1;
                      } while (iVar7 != iVar14);
                    }
                    av_log(param_1,0x10,"Invalid object id %d\n");
                    if (-1 < *(int *)(param_1 + 0x2b8) << 0x1c) goto LAB_002ba876;
LAB_002ba9d4:
                    avsubtitle_free(param_2);
                    goto LAB_002ba318;
                  }
LAB_002ba9de:
                  avsubtitle_free(param_2);
                  iVar14 = *(int *)(param_1 + 0x2b8);
                  iVar28 = -0xc;
                  goto joined_r0x002ba56e;
                }
                goto LAB_002ba890;
              }
              if (iVar17 != 1) {
                if (iVar6 == *(int *)(iVar27 + 0x470)) {
                  iVar13 = 1;
                  goto LAB_002ba69c;
                }
                if (iVar17 != 2) {
                  if (iVar6 == *(int *)(iVar27 + 0x874)) {
                    iVar13 = 2;
                    goto LAB_002ba69c;
                  }
                  if (iVar17 != 3) {
                    if (iVar6 == *(int *)(iVar27 + 0xc78)) {
                      iVar13 = 3;
                      goto LAB_002ba69c;
                    }
                    if (iVar17 != 4) {
                      if (iVar6 == *(int *)(iVar27 + 0x107c)) {
                        iVar13 = 4;
                        goto LAB_002ba69c;
                      }
                      if (iVar17 != 5) {
                        if (iVar6 == *(int *)(iVar27 + 0x1480)) {
                          iVar13 = 5;
                          goto LAB_002ba69c;
                        }
                        if (iVar17 != 6) {
                          if (iVar6 == *(int *)(iVar27 + 0x1884)) {
                            iVar13 = 6;
                            goto LAB_002ba69c;
                          }
                          if (iVar17 != 7) {
                            if (iVar6 == *(int *)(iVar27 + 0x1c88)) {
                              iVar13 = 7;
                              goto LAB_002ba69c;
                            }
                            if (iVar17 != 8) {
                              if (iVar6 == *(int *)(iVar27 + 0x208c)) {
                                iVar13 = 8;
                                goto LAB_002ba69c;
                              }
                              if (iVar17 != 9) {
                                iVar13 = 9;
                                piVar11 = (int *)(iVar27 + 0x2490);
                                do {
                                  iVar7 = *piVar11;
                                  piVar11 = piVar11 + 0x101;
                                  if (iVar6 == iVar7) goto LAB_002ba69c;
                                  iVar13 = iVar13 + 1;
                                } while (iVar13 != iVar17);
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
            av_log(param_1,0x10,"Invalid palette id %d\n");
            avsubtitle_free(param_2);
            goto LAB_002ba318;
          }
LAB_002baa90:
          iVar28 = -0xc;
          goto LAB_002ba318;
        }
        if ((int)pbVar15 - (int)pbVar4 < (int)uVar10) {
          return local_38;
        }
        if ((bVar1 < 0x18) && (0x13 < bVar1)) {
          switch(bVar1) {
          case 0x15:
            iVar14 = *(int *)(param_1 + 0x3c);
            if (uVar10 < 5) {
LAB_002ba318:
              iVar14 = *(int *)(param_1 + 0x2b8);
              goto joined_r0x002ba56e;
            }
            uVar25 = uVar10 - 4;
            iVar17 = *(int *)(iVar14 + 0x208c);
            uVar9 = (*(ushort *)(pbVar18 + 3) & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + 3) >> 8);
            if (0 < iVar17) {
              iVar13 = 0;
              puVar23 = (uint *)(iVar14 + 0x2090);
              do {
                uVar5 = *puVar23;
                puVar23 = puVar23 + 7;
                if (uVar9 == uVar5) {
                  iVar13 = iVar13 * 0x1c + iVar14 + 0x2090;
                  goto LAB_002ba51e;
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 != iVar17);
              if (0x3f < iVar13) {
                av_log(param_1,0x10,"Too many objects in epoch\n");
                goto LAB_002ba318;
              }
            }
            *(int *)(iVar14 + 0x208c) = iVar17 + 1;
            iVar13 = iVar14 + iVar17 * 0x1c + 0x2090;
            *(uint *)(iVar17 * 0x1c + iVar14 + 0x2090) = uVar9;
LAB_002ba51e:
            if ((char)pbVar18[6] < '\0') {
              if (7 < (int)uVar25) {
                uVar25 = uVar10 - 0xb;
                uVar9 = ((uint)pbVar18[8] << 8 | (uint)pbVar18[7] << 0x10 | (uint)pbVar18[9]) - 4;
                if (uVar9 < uVar25) {
                  av_log(param_1,0x10,"Buffer dimension %d larger than the expected RLE data %d\n",
                         uVar25,uVar9);
                }
                else {
                  uVar5 = (*(ushort *)(pbVar18 + 10) & 0xff) << 8 |
                          (uint)(*(ushort *)(pbVar18 + 10) >> 8);
                  uVar16 = (*(ushort *)(pbVar18 + 0xc) & 0xff) << 8 |
                           (uint)(*(ushort *)(pbVar18 + 0xc) >> 8);
                  if ((uVar5 <= *(uint *)(param_1 + 0x78)) && (uVar16 <= *(uint *)(param_1 + 0x7c)))
                  {
                    *(uint *)(iVar13 + 4) = uVar5;
                    *(uint *)(iVar13 + 8) = uVar16;
                    av_fast_padded_malloc(iVar13 + 0xc,iVar13 + 0x10,uVar9);
                    if (*(void **)(iVar13 + 0xc) == (void *)0x0) goto LAB_002baa90;
                    memcpy(*(void **)(iVar13 + 0xc),pbVar18 + 0xe,uVar25);
                    *(uint *)(iVar13 + 0x14) = uVar25;
                    *(uint *)(iVar13 + 0x18) = uVar9 - uVar25;
                    break;
                  }
                  av_log(param_1,0x10,"Bitmap dimensions larger than video.\n");
                }
              }
              goto LAB_002ba318;
            }
            if (*(uint *)(iVar13 + 0x18) < uVar25) goto LAB_002ba318;
            memcpy((void *)(*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0xc)),pbVar18 + 7,uVar25);
            *(uint *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + uVar25;
            *(uint *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) - uVar25;
            break;
          case 0x16:
            uVar2 = *(ushort *)(pbVar18 + 3);
            uVar3 = *(ushort *)(pbVar18 + 5);
            uVar8 = param_2[7];
            iVar17 = *(int *)(param_1 + 0x3c);
            *(undefined4 *)(iVar17 + 0x60) = param_2[6];
            *(undefined4 *)(iVar17 + 100) = uVar8;
            iVar28 = FUN_0033fa10(param_1,uVar2 << 8 | uVar2 >> 8,uVar3 << 8 | uVar3 >> 8);
            if (iVar28 < 0) goto LAB_002ba318;
            *(uint *)(iVar17 + 8) =
                 (*(ushort *)(pbVar18 + 8) & 0xff) << 8 | (uint)(*(ushort *)(pbVar18 + 8) >> 8);
            if (pbVar18[10] >> 6 != 0) {
              iVar28 = *(int *)(param_1 + 0x3c);
              if (0 < *(int *)(iVar28 + 0x208c)) {
                iVar14 = 0;
                iVar13 = iVar28 + 0x209c;
                do {
                  iVar14 = iVar14 + 1;
                  av_freep(iVar13);
                  *(undefined4 *)(iVar13 + 4) = 0;
                  *(undefined4 *)(iVar13 + 0xc) = 0;
                  iVar13 = iVar13 + 0x1c;
                } while (iVar14 < *(int *)(iVar28 + 0x208c));
              }
              *(undefined4 *)(iVar28 + 0x208c) = 0;
              *(undefined4 *)(iVar28 + 0x68) = 0;
            }
            puVar20 = (ushort *)(pbVar18 + 0xe);
            *(uint *)(iVar17 + 0xc) = (uint)pbVar18[0xc];
            uVar9 = (uint)pbVar18[0xd];
            *(uint *)(iVar17 + 0x10) = uVar9;
            if (uVar9 < 3) {
              if (uVar9 == 0) break;
            }
            else {
              av_log(param_1,0x10,"Invalid number of presentation objects %d\n");
              iVar28 = *(int *)(param_1 + 0x2b8);
              *(undefined4 *)(iVar17 + 0x10) = 2;
              if (iVar28 << 0x1c < 0) {
                return -0x41444e49;
              }
            }
            if ((int)(pbVar4 + (uVar10 - (int)puVar20)) < 8) {
              iVar28 = 0;
            }
            else {
              iVar28 = 0;
              iVar14 = iVar17;
              do {
                *(uint *)(iVar14 + 0x14) = (*puVar20 & 0xff) << 8 | (uint)(*puVar20 >> 8);
                *(uint *)(iVar14 + 0x18) = (uint)(byte)puVar20[1];
                bVar29 = -1 < (int)((uint)*(byte *)((int)puVar20 + 3) << 0x18);
                *(byte *)(iVar14 + 0x1c) = *(byte *)((int)puVar20 + 3);
                uVar9 = (puVar20[2] & 0xff) << 8 | (uint)(puVar20[2] >> 8);
                *(uint *)(iVar14 + 0x20) = uVar9;
                puVar21 = puVar20;
                if (bVar29) {
                  puVar21 = puVar20 + 4;
                }
                uVar25 = (puVar20[3] & 0xff) << 8 | (uint)(puVar20[3] >> 8);
                *(uint *)(iVar14 + 0x24) = uVar25;
                puVar20 = puVar21;
                if (!bVar29) {
                  puVar20 = puVar21 + 8;
                  *(uint *)(iVar14 + 0x28) = (puVar21[4] & 0xff) << 8 | (uint)(puVar21[4] >> 8);
                  *(uint *)(iVar14 + 0x2c) = (puVar21[5] & 0xff) << 8 | (uint)(puVar21[5] >> 8);
                  *(uint *)(iVar14 + 0x30) = (puVar21[6] & 0xff) << 8 | (uint)(puVar21[6] >> 8);
                  *(uint *)(iVar14 + 0x34) = (puVar21[7] & 0xff) << 8 | (uint)(puVar21[7] >> 8);
                }
                if ((*(int *)(param_1 + 0x78) < (int)uVar9) ||
                   (*(int *)(param_1 + 0x7c) < (int)uVar25)) {
                  av_log(param_1,0x10,
                         "Subtitle out of video bounds. x = %d, y = %d, video width = %d, video height = %d.\n"
                         ,uVar9,uVar25,*(int *)(param_1 + 0x78),*(int *)(param_1 + 0x7c));
                  *(undefined4 *)(iVar14 + 0x20) = 0;
                  *(undefined4 *)(iVar14 + 0x24) = 0;
                  if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) {
                    return -0x41444e49;
                  }
                }
                iVar28 = iVar28 + 1;
                iVar14 = iVar14 + 0x24;
                if (*(int *)(iVar17 + 0x10) <= iVar28) goto LAB_002ba32a;
              } while (7 < (int)(pbVar4 + (uVar10 - (int)puVar20)));
            }
            av_log(param_1,0x10,"Insufficent space for object\n");
            iVar14 = *(int *)(param_1 + 0x2b8);
            *(int *)(iVar17 + 0x10) = iVar28;
            iVar28 = local_40;
            goto joined_r0x002ba56e;
          case 0x17:
            goto switchD_002ba302_caseD_17;
          default:
            iVar17 = *(int *)(param_1 + 0x3c);
            uVar9 = (uint)pbVar18[3];
            iVar14 = *(int *)(iVar17 + 0x68);
            if (iVar14 < 1) {
LAB_002bab76:
              *(int *)(iVar17 + 0x68) = iVar14 + 1;
              iVar28 = iVar17 + iVar14 * 0x404 + 0x6c;
              *(uint *)(iVar14 * 0x404 + iVar17 + 0x6c) = uVar9;
            }
            else {
              if (uVar9 == *(uint *)(iVar17 + 0x6c)) {
                iVar13 = 0;
              }
              else {
                if (iVar14 == 1) goto LAB_002bab76;
                if (uVar9 == *(uint *)(iVar17 + 0x470)) {
                  iVar13 = 1;
                }
                else {
                  if (iVar14 == 2) goto LAB_002bab76;
                  if (uVar9 == *(uint *)(iVar17 + 0x874)) {
                    iVar13 = 2;
                  }
                  else {
                    if (iVar14 == 3) goto LAB_002bab76;
                    if (uVar9 == *(uint *)(iVar17 + 0xc78)) {
                      iVar13 = 3;
                    }
                    else {
                      if (iVar14 == 4) goto LAB_002bab76;
                      if (uVar9 == *(uint *)(iVar17 + 0x107c)) {
                        iVar13 = 4;
                      }
                      else {
                        if (iVar14 == 5) goto LAB_002bab76;
                        if (uVar9 == *(uint *)(iVar17 + 0x1480)) {
                          iVar13 = 5;
                        }
                        else {
                          if (iVar14 == 6) goto LAB_002bab76;
                          if (uVar9 == *(uint *)(iVar17 + 0x1884)) {
                            iVar13 = 6;
                          }
                          else {
                            if (iVar14 == 7) goto LAB_002bab76;
                            if (uVar9 != *(uint *)(iVar17 + 0x1c88)) {
                              if (iVar14 != 8) {
                                if (uVar9 == *(uint *)(iVar17 + 0x208c)) {
                                  iVar13 = 8;
                                  goto LAB_002bac2c;
                                }
                                if (iVar14 != 9) {
                                  iVar13 = 9;
                                  puVar23 = (uint *)(iVar17 + 0x2490);
                                  do {
                                    uVar25 = *puVar23;
                                    puVar23 = puVar23 + 0x101;
                                    if (uVar9 == uVar25) goto LAB_002bac2c;
                                    iVar13 = iVar13 + 1;
                                  } while (iVar13 != iVar14);
                                }
                              }
                              av_log(param_1,0x10,"Too many palettes in epoch\n");
                              goto LAB_002ba318;
                            }
                            iVar13 = 7;
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_002bac2c:
              iVar28 = iVar13 * 0x404 + iVar17 + 0x6c;
            }
            while (pbVar18 = pbVar18 + 5, pbVar18 < pbVar4 + uVar10) {
              uVar9 = (uint)pbVar18[1];
              *(uint *)(iVar28 + (uint)*pbVar18 * 4 + 4) =
                   (uint)(byte)(&DAT_0045d888)
                               [(int)((pbVar18[3] - 0x80) * 0x717 + 0x200 + uVar9 * 0x400) >> 10] |
                   (uint)pbVar18[4] << 0x18 |
                   (uint)(byte)(&DAT_0045d888)
                               [(int)((pbVar18[2] - 0x80) * 0x59c + 0x200 + uVar9 * 0x400) >> 10] <<
                   0x10 | (uint)(byte)(&DAT_0045d888)
                                      [(int)((pbVar18[3] - 0x80) * -0x160 +
                                             (pbVar18[2] - 0x80) * -0x2db + 0x200 + uVar9 * 0x400)
                                       >> 10] << 8;
            }
          }
        }
        else {
          av_log(param_1,0x10,"Unknown subtitle segment type 0x%x, length %d\n",bVar1,uVar10);
          iVar14 = *(int *)(param_1 + 0x2b8);
joined_r0x002ba56e:
          if (iVar14 << 0x1c < 0) {
            return iVar28;
          }
switchD_002ba302_caseD_17:
        }
LAB_002ba32a:
        pbVar18 = pbVar4 + uVar10;
      } while (pbVar18 < pbVar15);
    }
  }
  return local_38;
LAB_002ba7d8:
  do {
    if (iVar12 <= iVar14) break;
    uVar9 = (uint)*pbVar18;
    if (uVar9 == 0) {
      uVar25 = (uint)pbVar18[1];
      __n = uVar25 & 0x3f;
      if ((int)(uVar25 << 0x19) < 0) {
        pbVar19 = pbVar18 + 3;
        __n = (uint)pbVar18[2] + __n * 0x100;
      }
      else {
        pbVar19 = pbVar18 + 2;
      }
      pbVar18 = pbVar19;
      if ((int)(uVar25 << 0x18) < 0) {
        pbVar18 = pbVar19 + 1;
        uVar9 = (uint)*pbVar19;
      }
      if (__n != 0) goto LAB_002ba7c6;
      FUN_003e7f94(iVar7,iVar26);
      if (extraout_r1 != 0) {
        av_log(param_1,0x10,"Decoded %d pixels, when line should be %d pixels\n",extraout_r1,iVar26)
        ;
        if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) goto LAB_002ba312;
        iVar26 = puVar22[2];
        iVar12 = puVar22[3];
      }
      iVar14 = iVar14 + 1;
    }
    else {
      pbVar18 = pbVar18 + 1;
      __n = 1;
LAB_002ba7c6:
      if ((int)(__n + iVar7) <= iVar26 * iVar12) {
        memset((void *)(puVar22[5] + iVar7),uVar9,__n);
        iVar26 = puVar22[2];
        iVar12 = puVar22[3];
        iVar7 = __n + iVar7;
      }
    }
  } while (pbVar18 < pbVar24);
  if (iVar7 < iVar12 * iVar26) {
LAB_002baa04:
    av_log(param_1,0x10,"Insufficient RLE data for subtitle\n");
    if ((*(uint *)(param_1 + 0x2b8) & 8) != 0) {
LAB_002ba312:
      avsubtitle_free(param_2);
      goto LAB_002ba318;
    }
    iVar14 = *(int *)(param_2[4] + iVar6);
    *(undefined4 *)(iVar14 + 8) = 0;
    *(undefined4 *)(iVar14 + 0xc) = 0;
  }
  else {
LAB_002ba832:
    puVar22 = *(undefined4 **)(param_2[4] + iVar6);
LAB_002ba83a:
    puVar22[4] = 0x100;
    uVar8 = av_mallocz(0x400);
    iVar14 = *(int *)(param_2[4] + iVar6);
    puVar22[6] = uVar8;
    __dest = *(void **)(iVar14 + 0x18);
    if (__dest == (void *)0x0) goto LAB_002ba9de;
    if ((*(int *)(iVar27 + 0x2790) == 0) || ((int)((uint)*(byte *)(iVar17 + 0x1c) << 0x19) < 0)) {
      memcpy(__dest,(void *)(iVar13 * 0x404 + iVar27 + 0x70),*(int *)(iVar14 + 0x10) << 2);
    }
  }
LAB_002ba876:
  iVar17 = iVar17 + 0x24;
  local_58 = local_58 + 1;
  if (*(int *)(iVar27 + 0x10) <= local_58) goto LAB_002ba890;
  iVar14 = param_2[4];
  goto LAB_002ba6be;
}
