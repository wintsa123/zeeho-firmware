// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、av_log，使用字符串 "Invalid window type, broken sample? "，并访问全局量 DAT_0053781c，根据条件分支处理。
// 名称：FUN_0033dd50
// 地址：0x33dd50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0033dd50(undefined4 param_1,int *param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;

  iVar6 = param_2[0x32];
  iVar7 = *(int *)(*param_2 + 0x1a0);
  if (0x7ffffff7 < (uint)(param_4 * 8) || param_3 == (uint *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x33e70a);
    (*pcVar1)();
  }
  uVar5 = param_4 * 8 + 8;
  uVar8 = (*param_3 & 0xff) + 8;
  if (uVar5 <= uVar8) {
    uVar8 = uVar5;
  }
  uVar20 = *(uint *)((int)param_3 + (uVar8 >> 3));
  uVar9 = uVar8 + 4;
  if (uVar5 <= uVar8 + 4) {
    uVar9 = uVar5;
  }
  uVar8 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
           uVar20 >> 0x18) << (uVar8 & 7)) >> 0x1c;
  param_2[0x2168] = uVar8;
  if (uVar8 < 9) {
    iVar18 = *(int *)(&DAT_0053781c + uVar8 * 4);
    param_2[0x2169] = iVar18;
    uVar8 = (uint)*(byte *)(iVar6 + iVar18 * 0x20);
    if (0 < param_2[iVar18 + 0x2157]) {
      iVar16 = (int)param_2 + iVar18 * 2;
      iVar10 = 0;
      do {
        iVar3 = iVar16;
        if (param_2[iVar18 + 0x2153] <= iVar10) {
          iVar3 = iVar16 + 1;
        }
        uVar19 = *(uint *)((int)param_3 + (uVar9 >> 3));
        uVar20 = uVar9 + *(byte *)(iVar3 + 0x853c);
        *(char *)((int)param_2 + iVar10 * 2 + 0x85a8) =
             (char)(((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                     uVar19 >> 0x18) << (uVar9 & 7)) >> (0x20 - *(byte *)(iVar3 + 0x853c) & 0xff));
        if (uVar5 <= uVar20) {
          uVar20 = uVar5;
        }
        uVar19 = *(uint *)((int)param_3 + (uVar20 >> 3));
        uVar9 = uVar20 + *(byte *)(iVar3 + 0x8544);
        if (uVar5 <= uVar9) {
          uVar9 = uVar5;
        }
        *(char *)((int)param_2 + iVar10 * 2 + 0x85a9) =
             (char)(((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                     uVar19 >> 0x18) << (uVar20 & 7)) >> (0x20 - *(byte *)(iVar3 + 0x8544) & 0xff));
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_2[iVar18 + 0x2157]);
      iVar18 = param_2[0x2169];
    }
    if (0 < iVar7) {
      iVar16 = 0;
      puVar17 = (undefined1 *)((int)param_2 + uVar8 * 4 + 0x8a06);
      iVar10 = iVar6 + iVar18 * 0x20;
      do {
        if (uVar8 != 0) {
          cVar2 = *(char *)(iVar10 + 0x10);
          puVar11 = puVar17 + uVar8 * -4;
          do {
            if (cVar2 != '\0') {
              uVar19 = (uint)*(byte *)(iVar10 + 0x11);
              uVar23 = uVar9 & 7;
              uVar20 = *(uint *)((int)param_3 + (uVar9 >> 3));
              uVar9 = uVar19 + uVar9;
              uVar15 = 0x20 - uVar19;
              if (uVar5 <= uVar9) {
                uVar9 = uVar5;
              }
              *puVar11 = (char)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                  (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar23) >>
                               (uVar15 & 0xff));
              if (cVar2 != '\x01') {
                uVar24 = uVar9 & 7;
                uVar20 = uVar9 + uVar19;
                uVar23 = *(uint *)((int)param_3 + (uVar9 >> 3));
                uVar9 = uVar20;
                if (uVar5 <= uVar20) {
                  uVar9 = uVar5;
                }
                puVar11[1] = (char)(((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                                      (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << uVar24) >>
                                   (uVar15 & 0xff));
                if (cVar2 != '\x02') {
                  uVar24 = uVar9 & 7;
                  uVar23 = uVar9 + uVar19;
                  uVar20 = *(uint *)((int)param_3 + (uVar9 >> 3));
                  uVar9 = uVar23;
                  if (uVar5 <= uVar23) {
                    uVar9 = uVar5;
                  }
                  puVar11[2] = (char)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                        (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar24) >>
                                     (uVar15 & 0xff));
                  if (cVar2 != '\x03') {
                    uVar23 = uVar9 & 7;
                    uVar19 = uVar9 + uVar19;
                    uVar20 = *(uint *)((int)param_3 + (uVar9 >> 3));
                    uVar9 = uVar19;
                    if (uVar5 <= uVar19) {
                      uVar9 = uVar5;
                    }
                    puVar11[3] = (char)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                          (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar23)
                                       >> (uVar15 & 0xff));
                  }
                }
              }
            }
            puVar11 = puVar11 + 4;
          } while (puVar17 != puVar11);
        }
        iVar16 = iVar16 + 1;
        puVar17 = puVar17 + 0x40;
      } while (iVar7 != iVar16);
      uVar20 = uVar9 >> 3;
      iVar10 = 0;
      puVar17 = (undefined1 *)((int)param_2 + 0x8a86);
      do {
        if (uVar8 != 0) {
          pbVar12 = (byte *)((int)param_3 + uVar20);
          uVar19 = uVar9;
          if ((int)uVar9 < (int)uVar5) {
            uVar19 = uVar9 + 1;
            uVar20 = uVar19 >> 3;
          }
          *puVar17 = (char)(((uint)*pbVar12 << (uVar9 & 7) & 0xff) >> 7);
          uVar9 = uVar19;
          if (uVar8 != 1) {
            uVar15 = uVar19 & 7;
            uVar14 = (undefined1)(((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
            if ((int)uVar19 < (int)uVar5) {
              uVar9 = uVar19 + 1;
              puVar17[1] = uVar14;
              uVar20 = uVar9 >> 3;
              if (uVar8 != 2) {
                uVar15 = uVar9 & 7;
                uVar14 = (undefined1)
                         (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                uVar23 = uVar9;
                if ((int)uVar5 <= (int)uVar9) goto LAB_0033e16c;
                uVar23 = uVar19 + 2;
                puVar17[2] = uVar14;
                uVar20 = uVar23 >> 3;
                uVar9 = uVar23;
                if (uVar8 != 3) {
                  uVar15 = uVar23 & 7;
                  uVar14 = (undefined1)
                           (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                  if ((int)uVar5 <= (int)uVar23) goto LAB_0033e184;
                  uVar23 = uVar19 + 3;
                  puVar17[3] = uVar14;
                  uVar20 = uVar23 >> 3;
                  uVar9 = uVar23;
                  if (uVar8 != 4) {
                    uVar15 = uVar23 & 7;
                    uVar14 = (undefined1)
                             (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                    if ((int)uVar5 <= (int)uVar23) goto LAB_0033e19c;
                    uVar23 = uVar19 + 4;
                    puVar17[4] = uVar14;
                    uVar20 = uVar23 >> 3;
                    uVar9 = uVar23;
                    if (uVar8 != 5) {
                      uVar15 = uVar23 & 7;
                      uVar14 = (undefined1)
                               (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                      if ((int)uVar5 <= (int)uVar23) goto LAB_0033e1b4;
                      uVar23 = uVar19 + 5;
                      puVar17[5] = uVar14;
                      uVar20 = uVar23 >> 3;
                      uVar9 = uVar23;
                      if (uVar8 != 6) {
                        uVar15 = uVar23 & 7;
                        uVar14 = (undefined1)
                                 (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                        if ((int)uVar5 <= (int)uVar23) goto LAB_0033e1ca;
                        uVar23 = uVar19 + 6;
                        puVar17[6] = uVar14;
                        uVar20 = uVar23 >> 3;
                        uVar9 = uVar23;
                        if (uVar8 != 7) {
                          uVar15 = uVar23 & 7;
                          uVar14 = (undefined1)
                                   (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                          if ((int)uVar5 <= (int)uVar23) goto LAB_0033e1e0;
                          uVar23 = uVar19 + 7;
                          puVar17[7] = uVar14;
                          uVar20 = uVar23 >> 3;
                          uVar9 = uVar23;
                          if (uVar8 != 8) {
                            uVar15 = uVar23 & 7;
                            uVar14 = (undefined1)
                                     (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7
                                     );
                            if ((int)uVar5 <= (int)uVar23) goto LAB_0033e1f6;
                            uVar23 = uVar19 + 8;
                            puVar17[8] = uVar14;
                            uVar20 = uVar23 >> 3;
                            uVar9 = uVar23;
                            if (uVar8 != 9) {
                              uVar15 = uVar23 & 7;
                              uVar14 = (undefined1)
                                       (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >>
                                       7);
                              if ((int)uVar5 <= (int)uVar23) goto LAB_0033e20c;
                              uVar23 = uVar19 + 9;
                              puVar17[9] = uVar14;
                              uVar20 = uVar23 >> 3;
                              uVar9 = uVar23;
                              if (uVar8 != 10) {
                                uVar15 = uVar23 & 7;
                                uVar14 = (undefined1)
                                         (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff)
                                         >> 7);
                                if ((int)uVar5 <= (int)uVar23) goto LAB_0033e222;
                                uVar9 = uVar19 + 10;
                                puVar17[10] = uVar14;
                                uVar20 = uVar9 >> 3;
                                if (uVar8 != 0xb) {
                                  pbVar12 = (byte *)((int)param_3 + uVar20);
                                  uVar23 = uVar9;
                                  if ((int)uVar9 < (int)uVar5) {
                                    uVar23 = uVar19 + 0xb;
                                  }
                                  if ((int)uVar9 < (int)uVar5) {
                                    uVar20 = uVar23 >> 3;
                                  }
                                  uVar14 = (undefined1)(((uint)*pbVar12 << (uVar9 & 7) & 0xff) >> 7)
                                  ;
                                  goto LAB_0033e238;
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
            else {
              puVar17[1] = uVar14;
              if (uVar8 != 2) {
                uVar14 = (undefined1)
                         (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
                uVar23 = uVar19;
LAB_0033e16c:
                puVar17[2] = uVar14;
                uVar9 = uVar23;
                if (uVar8 != 3) {
                  uVar14 = (undefined1)
                           (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
LAB_0033e184:
                  puVar17[3] = uVar14;
                  uVar9 = uVar23;
                  if (uVar8 != 4) {
                    uVar14 = (undefined1)
                             (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
LAB_0033e19c:
                    puVar17[4] = uVar14;
                    uVar9 = uVar23;
                    if (uVar8 != 5) {
                      uVar14 = (undefined1)
                               (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
LAB_0033e1b4:
                      puVar17[5] = uVar14;
                      uVar9 = uVar23;
                      if (uVar8 != 6) {
                        uVar14 = (undefined1)
                                 (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
LAB_0033e1ca:
                        puVar17[6] = uVar14;
                        uVar9 = uVar23;
                        if (uVar8 != 7) {
                          uVar14 = (undefined1)
                                   (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7);
LAB_0033e1e0:
                          puVar17[7] = uVar14;
                          uVar9 = uVar23;
                          if (uVar8 != 8) {
                            uVar14 = (undefined1)
                                     (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >> 7
                                     );
LAB_0033e1f6:
                            puVar17[8] = uVar14;
                            uVar9 = uVar23;
                            if (uVar8 != 9) {
                              uVar14 = (undefined1)
                                       (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff) >>
                                       7);
LAB_0033e20c:
                              puVar17[9] = uVar14;
                              uVar9 = uVar23;
                              if (uVar8 != 10) {
                                uVar14 = (undefined1)
                                         (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff)
                                         >> 7);
LAB_0033e222:
                                puVar17[10] = uVar14;
                                uVar9 = uVar23;
                                if (uVar8 != 0xb) {
                                  uVar14 = (undefined1)
                                           (((uint)*(byte *)((int)param_3 + uVar20) << uVar15 & 0xff
                                            ) >> 7);
LAB_0033e238:
                                  puVar17[0xb] = uVar14;
                                  uVar9 = uVar23;
                                  if (0xc < uVar8) {
                                    uVar14 = (undefined1)
                                             (((uint)*(byte *)((int)param_3 + uVar20) <<
                                               (uVar23 & 7) & 0xff) >> 7);
                                    if ((int)uVar23 < (int)uVar5) {
                                      uVar9 = uVar23 + 1;
                                      puVar17[0xc] = uVar14;
                                      uVar20 = uVar9 >> 3;
                                      if (uVar8 != 0xd) {
                                        pbVar12 = (byte *)((int)param_3 + uVar20);
                                        uVar19 = uVar9;
                                        if ((int)uVar9 < (int)uVar5) {
                                          uVar19 = uVar23 + 2;
                                        }
                                        if ((int)uVar9 < (int)uVar5) {
                                          uVar20 = uVar19 >> 3;
                                        }
                                        uVar14 = (undefined1)
                                                 (((uint)*pbVar12 << (uVar9 & 7) & 0xff) >> 7);
                                        uVar23 = uVar19;
                                        goto LAB_0033e27a;
                                      }
                                    }
                                    else {
                                      puVar17[0xc] = uVar14;
                                      if (uVar8 != 0xd) {
                                        uVar14 = (undefined1)
                                                 (((uint)*(byte *)((int)param_3 + uVar20) <<
                                                   (uVar23 & 7) & 0xff) >> 7);
LAB_0033e27a:
                                        puVar17[0xd] = uVar14;
                                        uVar9 = uVar23;
                                        if (0xe < uVar8) {
                                          uVar14 = (undefined1)
                                                   (((uint)*(byte *)((int)param_3 + uVar20) <<
                                                     (uVar23 & 7) & 0xff) >> 7);
                                          if ((int)uVar23 < (int)uVar5) {
                                            uVar9 = uVar23 + 1;
                                            puVar17[0xe] = uVar14;
                                            uVar20 = uVar9 >> 3;
                                            if (uVar8 != 0xf) {
                                              pbVar12 = (byte *)((int)param_3 + uVar20);
                                              uVar19 = uVar9 & 7;
                                              if ((int)uVar9 < (int)uVar5) {
                                                uVar9 = uVar23 + 2;
                                                uVar20 = uVar9 >> 3;
                                              }
                                              puVar17[0xf] = (char)(((uint)*pbVar12 << uVar19 & 0xff
                                                                    ) >> 7);
                                            }
                                          }
                                          else {
                                            puVar17[0xe] = uVar14;
                                            if (uVar8 != 0xf) {
                                              puVar17[0xf] = (char)(((uint)*(byte *)((int)param_3 +
                                                                                    uVar20) <<
                                                                     (uVar23 & 7) & 0xff) >> 7);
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
                    }
                  }
                }
              }
            }
          }
        }
        iVar10 = iVar10 + 1;
        puVar17 = puVar17 + 0x10;
      } while (iVar7 != iVar10);
      if (iVar18 == 2) {
        uVar8 = *(uint *)((int)param_3 + uVar20);
        uVar19 = uVar9 + 8;
        uVar20 = uVar9 & 7;
        uVar9 = uVar19;
        if (uVar5 <= uVar19) {
          uVar9 = uVar5;
        }
        *(char *)(param_2 + 0x2279) =
             (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18) << uVar20) >> 0x18);
        if (iVar7 != 1) {
          uVar20 = uVar9 + 8;
          uVar19 = uVar9 & 7;
          uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
          uVar9 = uVar20;
          if (uVar5 <= uVar20) {
            uVar9 = uVar5;
          }
          *(char *)((int)param_2 + 0x89e5) =
               (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << uVar19) >> 0x18);
        }
      }
      else {
        pbVar21 = (byte *)((int)param_2 + 0x89e6) + uVar8;
        pbVar12 = (byte *)((int)param_2 + 0x89e6);
        piVar4 = param_2 + 0x2279;
        pbVar22 = pbVar21;
        while( true ) {
          uVar20 = *(uint *)((int)param_3 + uVar20);
          uVar19 = uVar9 & 7;
          uVar9 = uVar9 + 8;
          if (uVar5 <= uVar9) {
            uVar9 = uVar5;
          }
          *(char *)piVar4 =
               (char)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18) << uVar19) >> 0x18);
          if (uVar8 != 0) {
            do {
              uVar15 = uVar9 & 7;
              uVar19 = uVar9 + 5;
              uVar20 = *(uint *)((int)param_3 + (uVar9 >> 3));
              uVar9 = uVar19;
              if (uVar5 <= uVar19) {
                uVar9 = uVar5;
              }
              pbVar13 = pbVar12 + 1;
              *pbVar12 = (byte)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                  (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar15) >> 0x1b)
              ;
              pbVar12 = pbVar13;
            } while (pbVar13 != pbVar21);
          }
          pbVar21 = pbVar21 + uVar8;
          if ((int *)((int)(param_2 + 0x2279) + iVar7) == (int *)((int)piVar4 + 1)) break;
          uVar20 = uVar9 >> 3;
          pbVar12 = pbVar22;
          piVar4 = (int *)((int)piVar4 + 1);
          pbVar22 = pbVar22 + uVar8;
        }
      }
      uVar20 = (uint)*(byte *)(iVar6 + 0x68);
      uVar15 = *(uint *)((int)param_3 + (uVar9 >> 3));
      uVar19 = (uint)*(byte *)(iVar6 + 0x69);
      cVar2 = *(char *)(iVar6 + 0x6b);
      uVar8 = uVar20 + uVar9;
      if (uVar5 <= uVar20 + uVar9) {
        uVar8 = uVar5;
      }
      *(char *)(param_2 + 0x22ac) =
           (char)(((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar9 & 7)) >> (0x20 - uVar20 & 0xff));
      uVar15 = *(uint *)((int)param_3 + (uVar8 >> 3));
      uVar9 = uVar8 + uVar19;
      if (uVar5 <= uVar8 + uVar19) {
        uVar9 = uVar5;
      }
      *(char *)((int)param_2 + 0x8aa6) =
           (char)(((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar19 & 0xff));
      if (cVar2 != '\0') {
        uVar8 = uVar9 & 7;
        uVar15 = (uint)*(byte *)(iVar6 + 0x6a);
        uVar24 = uVar15 + uVar9;
        uVar25 = 0x20 - uVar15;
        uVar23 = *(uint *)((int)param_3 + (uVar9 >> 3));
        uVar9 = uVar24;
        if (uVar5 <= uVar24) {
          uVar9 = uVar5;
        }
        *(char *)(param_2 + 0x22aa) =
             (char)(((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) << uVar8) >> (uVar25 & 0xff));
        if (cVar2 != '\x01') {
          uVar23 = uVar9 & 7;
          uVar24 = uVar9 + uVar15;
          uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
          uVar9 = uVar24;
          if (uVar5 <= uVar24) {
            uVar9 = uVar5;
          }
          *(char *)((int)param_2 + 0x8aa9) =
               (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << uVar23) >> (uVar25 & 0xff));
          if (cVar2 != '\x02') {
            uVar23 = uVar9 + uVar15;
            uVar8 = uVar9 >> 3;
            uVar24 = uVar9 & 7;
            uVar9 = uVar23;
            if (uVar5 <= uVar23) {
              uVar9 = uVar5;
            }
            uVar8 = *(uint *)((int)param_3 + uVar8);
            *(char *)((int)param_2 + 0x8aaa) =
                 (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                         | uVar8 >> 0x18) << uVar24) >> (uVar25 & 0xff));
            if (cVar2 != '\x03') {
              uVar15 = uVar9 + uVar15;
              uVar23 = uVar9 & 7;
              uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
              uVar9 = uVar15;
              if (uVar5 <= uVar15) {
                uVar9 = uVar5;
              }
              *(char *)((int)param_2 + 0x8aab) =
                   (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                            (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << uVar23) >>
                         (uVar25 & 0xff));
            }
          }
        }
      }
      if (iVar7 != 1) {
        uVar15 = uVar9 & 7;
        uVar8 = uVar20 + uVar9;
        if (uVar5 <= uVar20 + uVar9) {
          uVar8 = uVar5;
        }
        uVar23 = *(uint *)((int)param_3 + (uVar9 >> 3));
        uVar9 = uVar19 + uVar8;
        if (uVar5 <= uVar19 + uVar8) {
          uVar9 = uVar5;
        }
        *(char *)((int)param_2 + 0x8ab1) =
             (char)(((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) << uVar15) >> (0x20 - uVar20 & 0xff));
        uVar20 = *(uint *)((int)param_3 + (uVar8 >> 3));
        *(char *)((int)param_2 + 0x8aa7) =
             (char)(((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                     uVar20 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar19 & 0xff));
        if (cVar2 != '\0') {
          uVar19 = uVar9 & 7;
          uVar20 = (uint)*(byte *)(iVar6 + 0x6a);
          uVar15 = 0x20 - uVar20;
          uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
          uVar9 = uVar9 + uVar20;
          if (uVar5 <= uVar9) {
            uVar9 = uVar5;
          }
          *(char *)(param_2 + 0x22ab) =
               (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << uVar19) >> (uVar15 & 0xff));
          if (cVar2 != '\x01') {
            uVar23 = uVar9 + uVar20;
            uVar19 = uVar9 & 7;
            uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
            uVar9 = uVar23;
            if (uVar5 <= uVar23) {
              uVar9 = uVar5;
            }
            *(char *)((int)param_2 + 0x8aad) =
                 (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                         | uVar8 >> 0x18) << uVar19) >> (uVar15 & 0xff));
            if (cVar2 != '\x02') {
              uVar19 = uVar9 + uVar20;
              uVar23 = uVar9 & 7;
              uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
              uVar9 = uVar19;
              if (uVar5 <= uVar19) {
                uVar9 = uVar5;
              }
              *(char *)((int)param_2 + 0x8aae) =
                   (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                            (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << uVar23) >>
                         (uVar15 & 0xff));
              if (cVar2 != '\x03') {
                uVar20 = uVar9 + uVar20;
                uVar19 = uVar9 & 7;
                uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
                uVar9 = uVar20;
                if (uVar5 <= uVar20) {
                  uVar9 = uVar5;
                }
                *(char *)((int)param_2 + 0x8aaf) =
                     (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                              (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << uVar19) >>
                           (uVar15 & 0xff));
              }
            }
          }
        }
      }
    }
    if (iVar18 == 2) {
      if (0 < param_2[0x215a]) {
        iVar18 = 0;
        do {
          uVar8 = *(uint *)((int)param_3 + (uVar9 >> 3));
          piVar4 = param_2;
          if (param_2[0x2156] <= iVar18) {
            piVar4 = (int *)((int)param_2 + 1);
          }
          uVar20 = uVar9 + *(byte *)((int)piVar4 + 0x8542);
          *(char *)((int)param_2 + iVar18 * 2 + 0x89a8) =
               (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << (uVar9 & 7)) >>
                     (0x20 - *(byte *)((int)piVar4 + 0x8542) & 0xff));
          if (uVar5 <= uVar20) {
            uVar20 = uVar5;
          }
          uVar9 = uVar20 + *(byte *)((int)piVar4 + 0x854a);
          uVar8 = *(uint *)((int)param_3 + (uVar20 >> 3));
          if (uVar5 <= uVar9) {
            uVar9 = uVar5;
          }
          *(char *)((int)param_2 + iVar18 * 2 + 0x89a9) =
               (char)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << (uVar20 & 7)) >>
                     (0x20 - *(byte *)((int)piVar4 + 0x854a) & 0xff));
          iVar18 = iVar18 + 1;
        } while (iVar18 < param_2[0x215a]);
      }
      if (0 < iVar7) {
        uVar20 = (uint)*(byte *)(iVar6 + 0x70);
        uVar15 = (uint)*(byte *)(iVar6 + 0x73);
        uVar19 = *(uint *)((int)param_3 + (uVar9 >> 3));
        uVar8 = uVar9 + uVar20;
        if (uVar5 <= uVar9 + uVar20) {
          uVar8 = uVar5;
        }
        param_2[0x22ad] =
             ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
              uVar19 >> 0x18) << (uVar9 & 7)) >> (0x20 - uVar20 & 0xff);
        uVar19 = *(uint *)((int)param_3 + (uVar8 >> 3));
        uVar9 = uVar8 + uVar15;
        if (uVar5 <= uVar8 + uVar15) {
          uVar9 = uVar5;
        }
        param_2[0x22af] =
             ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
              uVar19 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar15 & 0xff);
        if (iVar7 != 1) {
          uVar23 = uVar9 & 7;
          uVar19 = *(uint *)((int)param_3 + (uVar9 >> 3));
          uVar8 = uVar20 + uVar9;
          if (uVar5 <= uVar20 + uVar9) {
            uVar8 = uVar5;
          }
          uVar9 = uVar15 + uVar8;
          if (uVar5 <= uVar15 + uVar8) {
            uVar9 = uVar5;
          }
          param_2[0x22ae] =
               ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                uVar19 >> 0x18) << uVar23) >> (0x20 - uVar20 & 0xff);
          uVar5 = *(uint *)((int)param_3 + (uVar8 >> 3));
          param_2[0x22b0] =
               ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar15 & 0xff);
        }
      }
    }
    iVar6 = (int)(uVar9 + 7) >> 3;
  }
  else {
    av_log(param_1,0x10,"Invalid window type, broken sample?\n");
    iVar6 = -0x41444e49;
  }
  return iVar6;
}
