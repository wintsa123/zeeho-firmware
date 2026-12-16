// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、LZCOUNT，操作全局量 LAB_0006488c、DAT_000bb998，根据条件分支处理，包含循环遍历。
// 名称：FUN_00064744
// 地址：0x64744
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000648ba) */
/* WARNING: Removing unreachable block (ram,0x00064b28) */

void FUN_00064744(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  char *local_94;
  uint local_90;
  uint local_88;
  char *local_84;
  char *local_80;
  int *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_60;
  uint local_5c;
  int *local_58;
  int *local_54;
  int local_3c;

  iVar13 = *(int *)(param_1 + 0x178);
  if (0 < iVar13) {
    iVar23 = 0;
    iVar22 = 0;
    iVar9 = *(int *)(**(int **)(param_1 + 0x1b8) + param_8 * 4);
    iVar6 = *(int *)(param_1 + 0x39c);
    local_94 = (char *)(iVar9 + -1);
    local_84 = (char *)(*(int *)(**(int **)(param_1 + 0x1bc) + param_8 * 4) + -1);
    local_80 = (char *)(*(int *)(**(int **)(param_1 + 0x1d8) + param_8 * 4) + -1);
    do {
      local_94 = local_94 + 1;
      iVar10 = (int)*local_94;
      local_84 = local_84 + 1;
      iVar7 = (int)*local_84;
      local_80 = local_80 + 1;
      iVar1 = (int)*local_80;
      if (param_3 == 0) {
        local_7c = (int *)0x0;
        local_58 = (int *)0x0;
      }
      else {
        local_58 = (int *)(param_3 + iVar22);
        if (local_58 == (int *)0x0) {
          local_7c = (int *)0x0;
        }
        else {
          local_7c = (int *)0x1;
        }
      }
      if (param_6 == (int *)0x0) {
        local_54 = param_6;
        local_7c = param_6;
      }
      else {
        local_54 = (int *)((int)param_6 + iVar22);
        if (local_54 == (int *)0x0) {
          local_7c = (int *)0x0;
        }
      }
      if (iVar10 == 0xf && iVar23 < iVar6) {
        if (iVar7 != 0 || iVar1 != 8) {
          local_60 = 2;
          local_88 = 0x20000000;
          local_70 = 0x40000000;
          local_6c = 1;
          uVar11 = 0x20000000;
          goto LAB_0006488c;
        }
        *(undefined4 *)(param_2 + iVar23 * 4) = 0x6aaaaa8;
        if (iVar23 < param_9) {
          *(undefined4 *)(param_5 + iVar23 * 4) = 0x6aaaaa8;
          *(undefined4 *)(param_4 + iVar23 * 4) = 0x6aaaaa8;
          *(undefined4 *)(param_7 + iVar23 * 4) = 0xf9555558;
        }
        else {
          *(undefined4 *)(param_5 + iVar23 * 4) = 0xf9555558;
          *(undefined4 *)(param_4 + iVar23 * 4) = 0;
          *(undefined4 *)(param_7 + iVar23 * 4) = 0;
        }
        if (local_7c != (int *)0x0) {
          *local_58 = 0;
          *local_54 = 0;
        }
      }
      else {
        local_70 = *(int *)(&DAT_000bb998 + iVar10 * 4);
        local_6c = (int)(char)(&DAT_000bba14)[iVar10];
        local_88 = *(uint *)(&DAT_000bba34 + iVar10 * 4);
        local_60 = local_6c << 1;
        if (local_88 == 0) {
          local_90 = 0x7fffffff;
          uVar11 = 0;
          local_5c = 0;
        }
        else {
          if ((int)local_88 < 0) {
            uVar11 = ~local_88;
          }
          else {
            uVar11 = local_88;
          }
LAB_0006488c:
          uVar8 = LZCOUNT(uVar11) - 2;
          uVar4 = local_60 - uVar8;
          if ((int)uVar8 < 1) {
            iVar10 = (int)local_88 >> (2U - LZCOUNT(uVar11) & 0xff);
          }
          else {
            iVar10 = local_88 << (uVar8 & 0xff);
          }
          uVar11 = 1;
          if ((int)uVar4 < 2) {
            uVar4 = 1 - uVar4;
            local_5c = 1;
            if (0x1e < (int)uVar4) {
              uVar4 = 0x1f;
            }
            local_90 = (iVar10 >> (uVar4 & 0xff)) + 0x3fffffff;
          }
          else {
            uVar11 = uVar4 - 1;
            local_5c = uVar4 & 1;
            if (0x1e < (int)uVar11) {
              uVar11 = 0x1f;
            }
            local_90 = (0x3fffffff >> (uVar11 & 0xff)) + iVar10;
            uVar11 = uVar4;
          }
        }
        uVar4 = local_6c + 1;
        iVar10 = (int)((ulonglong)
                       ((longlong)local_70 * (longlong)*(short *)(&DAT_000bc984 + iVar7 * 2)) >>
                      0x10);
        if (iVar23 < iVar6) {
          local_3c = *(int *)(&DAT_000bbab0 + iVar1 * 4);
          iVar1 = *(int *)(&DAT_000bbab0 + (iVar1 + 4U & 0xf) * 4);
        }
        else {
          local_3c = 0;
          iVar1 = 0x7fffffff;
        }
        uVar8 = (int)((ulonglong)((longlong)(iVar10 * 2) * (longlong)iVar1) >> 0x20) * 2;
        if (local_90 == 0) {
          uVar12 = uVar4 & 1;
          uVar14 = uVar4;
          if (1 < uVar8) goto LAB_0006499e;
LAB_00064e34:
          local_74 = 0x1f - uVar14;
          local_78 = 0x7fffffff;
        }
        else {
          if (uVar8 == 0) {
            uVar8 = local_90;
            uVar14 = uVar11;
            uVar12 = local_5c;
          }
          else {
            uVar14 = ~local_90;
            if ((int)~local_90 < (int)local_90) {
              uVar14 = local_90;
            }
            uVar15 = LZCOUNT(uVar14) - 2;
            uVar12 = uVar11 - uVar15;
            if ((int)uVar15 < 1) {
              uVar16 = 2 - LZCOUNT(uVar14);
            }
            else {
              uVar16 = local_90 << (uVar15 & 0xff);
            }
            if ((int)uVar15 < 1) {
              uVar16 = (int)local_90 >> (uVar16 & 0xff);
            }
            uVar15 = ~uVar8;
            if ((int)~uVar8 < (int)uVar8) {
              uVar15 = uVar8;
            }
            uVar19 = LZCOUNT(uVar15) - 2;
            uVar14 = uVar4 - uVar19;
            if ((int)uVar19 < 1) {
              iVar1 = (int)uVar8 >> (2U - LZCOUNT(uVar15) & 0xff);
            }
            else {
              iVar1 = uVar8 << (uVar19 & 0xff);
            }
            if ((int)uVar14 < (int)uVar12) {
              uVar14 = uVar12 - uVar14;
              if (0x1e < (int)uVar14) {
                uVar14 = 0x1f;
              }
              uVar8 = (iVar1 >> (uVar14 & 0xff)) + uVar16;
              uVar14 = uVar12;
              uVar12 = uVar12 & 1;
            }
            else {
              uVar12 = uVar14 - uVar12;
              if (0x1e < (int)uVar12) {
                uVar12 = 0x1f;
              }
              uVar8 = iVar1 + ((int)uVar16 >> (uVar12 & 0xff));
              uVar12 = uVar14 & 1;
            }
          }
          if (uVar8 < 2) goto LAB_00064e34;
LAB_0006499e:
          uVar15 = uVar8 << (LZCOUNT(uVar8) - 1U & 0xff);
          uVar20 = (uVar15 & 0x3fffffff) >> 0x17;
          uVar16 = LZCOUNT(uVar8) + 1;
          uVar15 = uVar15 & 0x7fffff;
          iVar1 = *(int *)(&DAT_000c6a70 + (uVar20 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar20 * 4);
          uVar19 = *(int *)(&DAT_000c6a70 + uVar20 * 4) +
                   (int)((ulonglong)((longlong)iVar1 * (longlong)(int)(uVar15 * 0x100)) >> 0x20) * 2
          ;
          if (uVar15 != 0) {
            uVar19 = (uint)((longlong)
                            ((int)((ulonglong)
                                   ((longlong)(int)(uVar15 * 0x100) *
                                   (longlong)(int)(uVar15 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                            (longlong)
                            (iVar1 - (*(int *)(&DAT_000c6a70 + (uVar20 + 2) * 4) -
                                     *(int *)(&DAT_000c6a70 + (uVar20 + 1) * 4))) +
                            ((ulonglong)uVar19 << 0x20) >> 0x20);
          }
          if ((int)(uVar16 * -0x80000000) < 0) {
            uVar19 = (int)((ulonglong)((longlong)(int)uVar19 * 0x5a827999) >> 0x20) << 2;
          }
          local_74 = ((uVar16 & 0xfffffffe) - uVar14) + 1;
          local_78 = (int)((ulonglong)((longlong)(int)uVar19 * (longlong)(int)uVar19) >> 0x20);
        }
        if (uVar12 == 0) {
          iVar1 = (int)uVar14 >> 1;
          if (uVar8 != 0) goto LAB_00064a12;
LAB_00064d40:
          uVar12 = 0xf;
          uVar14 = 0x7fffffff;
        }
        else {
          uVar8 = (int)uVar8 >> 1;
          iVar1 = (int)(uVar14 + 1) >> 1;
          if (uVar8 == 0) goto LAB_00064d40;
LAB_00064a12:
          uVar12 = uVar8 << (LZCOUNT(uVar8) - 1U & 0xff);
          uVar15 = (uVar12 & 0x3fffffff) >> 0x17;
          iVar2 = LZCOUNT(uVar8) + 1;
          uVar12 = uVar12 & 0x7fffff;
          iVar21 = *(int *)(&DAT_000c6a70 + (uVar15 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar15 * 4)
          ;
          uVar14 = *(int *)(&DAT_000c6a70 + uVar15 * 4) +
                   (int)((ulonglong)((longlong)iVar21 * (longlong)(int)(uVar12 * 0x100)) >> 0x20) *
                   2;
          if (uVar12 != 0) {
            uVar14 = (uint)((longlong)
                            ((int)((ulonglong)
                                   ((longlong)(int)(uVar12 * 0x100) *
                                   (longlong)(int)(uVar12 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                            (longlong)
                            (iVar21 - (*(int *)(&DAT_000c6a70 + (uVar15 + 2) * 4) -
                                      *(int *)(&DAT_000c6a70 + (uVar15 + 1) * 4))) +
                            ((ulonglong)uVar14 << 0x20) >> 0x20);
          }
          if (iVar2 * -0x80000000 < 0) {
            uVar14 = (int)((ulonglong)((longlong)(int)uVar14 * 0x5a827999) >> 0x20) << 2;
          }
          uVar12 = (iVar2 >> 1) - 1;
        }
        if (local_5c != 0) {
          uVar11 = uVar11 + 1;
          local_90 = (int)local_90 >> 1;
        }
        if (local_90 == 0) {
          iVar2 = 0x10;
          uVar15 = 0x7fffffff;
        }
        else {
          uVar16 = local_90 << (LZCOUNT(local_90) - 1U & 0xff);
          uVar19 = (uVar16 & 0x3fffffff) >> 0x17;
          iVar2 = LZCOUNT(local_90) + 1;
          uVar16 = uVar16 & 0x7fffff;
          iVar21 = *(int *)(&DAT_000c6a70 + (uVar19 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar19 * 4)
          ;
          uVar15 = *(int *)(&DAT_000c6a70 + uVar19 * 4) +
                   (int)((ulonglong)((longlong)iVar21 * (longlong)(int)(uVar16 * 0x100)) >> 0x20) *
                   2;
          if (uVar16 != 0) {
            uVar15 = (uint)((longlong)
                            ((int)((ulonglong)
                                   ((longlong)(int)(uVar16 * 0x100) *
                                   (longlong)(int)(uVar16 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                            (longlong)
                            (iVar21 - (*(int *)(&DAT_000c6a70 + (uVar19 + 2) * 4) -
                                      *(int *)(&DAT_000c6a70 + (uVar19 + 1) * 4))) +
                            ((ulonglong)uVar15 << 0x20) >> 0x20);
          }
          if (iVar2 * -0x80000000 < 0) {
            uVar15 = (int)((ulonglong)((longlong)(int)uVar15 * 0x5a827999) >> 0x20) << 2;
          }
          iVar2 = iVar2 >> 1;
        }
        uVar8 = (int)((ulonglong)
                      ((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar8 << (uVar12 & 0xff)) * (longlong)(int)uVar14) >>
                             0x20) << 2) * (longlong)(int)uVar15) >> 0x20) * 2;
        iVar1 = iVar1 + (iVar2 - ((int)uVar11 >> 1));
        if (uVar8 == 0) {
          if ((iVar1 < 0) || (uVar8 = 0, iVar1 == 0)) goto LAB_00064d20;
LAB_00064e0a:
          iVar2 = iVar1 + -1;
          if (local_88 != 0) goto LAB_00064b1a;
LAB_00064e14:
          iVar17 = 0x7fffffff;
          iVar21 = local_74;
LAB_00064b7a:
          iVar21 = iVar21 + iVar2;
          iVar17 = (int)((ulonglong)
                         ((longlong)
                          ((int)((ulonglong)((longlong)iVar17 * (longlong)local_78) >> 0x20) << 1) *
                         (longlong)(int)uVar8) >> 0x20);
          uVar14 = iVar17 * 2;
          uVar11 = iVar17 * -2;
          iVar17 = iVar21;
          if (uVar8 != 0) {
            if (uVar14 != 0) {
              uVar12 = ~uVar8;
              if ((int)~uVar8 < (int)uVar8) {
                uVar12 = uVar8;
              }
              goto LAB_00064b9e;
            }
            iVar17 = iVar2;
            uVar11 = uVar8;
          }
LAB_00064bfe:
          if ((int)(iVar17 - 3U) < 1) {
            iVar17 = (int)uVar11 >> (3U - iVar17 & 0xff);
          }
          else {
            iVar17 = uVar11 << (iVar17 - 3U & 0xff);
          }
          *(int *)(param_2 + iVar23 * 4) = iVar17;
          if (uVar8 != 0) {
            if (uVar14 == 0) {
              iVar21 = iVar2;
              uVar14 = uVar8;
            }
            else {
              uVar11 = ~uVar8;
              if ((int)~uVar8 < (int)uVar8) {
                uVar11 = uVar8;
              }
              iVar17 = LZCOUNT(uVar11) + -1;
              uVar11 = LZCOUNT(uVar11) - 2;
              iVar3 = iVar1 - iVar17;
              if ((int)uVar11 < 1) {
                iVar17 = (int)uVar8 >> (1U - iVar17 & 0xff);
              }
              else {
                iVar17 = uVar8 << (uVar11 & 0xff);
              }
              uVar11 = ~uVar14;
              if ((int)~uVar14 < (int)uVar14) {
                uVar11 = uVar14;
              }
              uVar12 = LZCOUNT(uVar11) - 2;
              iVar21 = iVar21 - uVar12;
              if ((int)uVar12 < 1) {
                iVar5 = (int)uVar14 >> (2U - LZCOUNT(uVar11) & 0xff);
              }
              else {
                iVar5 = uVar14 << (uVar12 & 0xff);
              }
              if (iVar21 < iVar3) {
                uVar11 = iVar3 - iVar21;
                if (0x1e < (int)uVar11) {
                  uVar11 = 0x1f;
                }
                iVar21 = iVar3;
                uVar14 = (iVar5 >> (uVar11 & 0xff)) + iVar17;
              }
              else {
                uVar11 = iVar21 - iVar3;
                if (0x1e < (int)uVar11) {
                  uVar11 = 0x1f;
                }
                uVar14 = iVar5 + (iVar17 >> (uVar11 & 0xff));
              }
            }
          }
          if ((int)(iVar21 - 3U) < 1) goto LAB_00064df4;
          iVar21 = uVar14 << (iVar21 - 3U & 0xff);
        }
        else {
          if ((int)uVar8 < 0) {
            uVar11 = ~uVar8;
          }
          else {
            uVar11 = uVar8;
          }
          uVar14 = LZCOUNT(uVar11) - 1;
          if ((int)uVar14 < 1) {
            uVar8 = (int)uVar8 >> (1U - LZCOUNT(uVar11) & 0xff);
          }
          else {
            uVar8 = uVar8 << (uVar14 & 0xff);
          }
          iVar1 = iVar1 - uVar14;
          if (-1 < iVar1) {
            if (iVar1 != 0) goto LAB_00064e0a;
            if (0x6aaaaa7f < (int)uVar8) {
              iVar2 = -1;
              if (local_88 == 0) goto LAB_00064e14;
              goto LAB_00064b1a;
            }
          }
LAB_00064d20:
          if (local_88 != 0) {
            uVar8 = 0x6aaaaa80;
            iVar2 = -1;
            iVar1 = 0;
LAB_00064b1a:
            iVar17 = -local_88;
            if ((int)local_88 < 1) {
              iVar21 = iVar17;
            }
            else {
              iVar21 = local_88 - 1;
            }
            uVar11 = LZCOUNT(iVar21) - 2;
            local_60 = local_60 - uVar11;
            if ((int)uVar11 < 1) {
              iVar17 = iVar17 >> (2U - LZCOUNT(iVar21) & 0xff);
            }
            else {
              iVar17 = iVar17 << (uVar11 & 0xff);
            }
            if (local_60 < 1) {
              uVar11 = 1 - local_60;
              if (0x1e < (int)uVar11) {
                uVar11 = 0x1f;
              }
              iVar17 = (iVar17 >> (uVar11 & 0xff)) + 0x3fffffff;
              iVar21 = local_74 + 1;
            }
            else {
              uVar11 = local_60 - 1;
              if (0x1e < (int)uVar11) {
                uVar11 = 0x1f;
              }
              iVar17 = (0x3fffffff >> (uVar11 & 0xff)) + iVar17;
              iVar21 = local_60 + local_74;
            }
            goto LAB_00064b7a;
          }
          uVar8 = 0x6aaaaa80;
          iVar1 = (int)((ulonglong)
                        ((longlong)
                         ((int)((ulonglong)((longlong)local_78 * 0x7fffffff) >> 0x20) << 1) *
                        0x6aaaaa80) >> 0x20);
          uVar14 = iVar1 * 2;
          iVar21 = local_74 + -1;
          if (uVar14 != 0) {
            uVar11 = iVar1 * -2;
            uVar12 = 0x6aaaaa80;
            iVar2 = -1;
            iVar1 = 0;
LAB_00064b9e:
            iVar17 = LZCOUNT(uVar12) + -1;
            uVar12 = LZCOUNT(uVar12) - 2;
            iVar3 = iVar1 - iVar17;
            if ((int)uVar12 < 1) {
              iVar5 = (int)uVar8 >> (1U - iVar17 & 0xff);
            }
            else {
              iVar5 = uVar8 << (uVar12 & 0xff);
            }
            if ((int)uVar14 < 1) {
              uVar12 = uVar11;
            }
            else {
              uVar12 = uVar14 - 1;
            }
            uVar15 = LZCOUNT(uVar12) - 2;
            iVar17 = iVar21 - uVar15;
            if ((int)uVar15 < 1) {
              iVar18 = (int)uVar11 >> (2U - LZCOUNT(uVar12) & 0xff);
            }
            else {
              iVar18 = uVar11 << (uVar15 & 0xff);
            }
            if (iVar17 < iVar3) {
              uVar11 = iVar3 - iVar17;
              if (0x1e < (int)uVar11) {
                uVar11 = 0x1f;
              }
              iVar17 = iVar3;
              uVar11 = (iVar18 >> (uVar11 & 0xff)) + iVar5;
            }
            else {
              uVar11 = iVar17 - iVar3;
              if (0x1e < (int)uVar11) {
                uVar11 = 0x1f;
              }
              uVar11 = iVar18 + (iVar5 >> (uVar11 & 0xff));
            }
            goto LAB_00064bfe;
          }
          iVar21 = -1;
          uVar14 = 0x6aaaaa80;
          iVar2 = -1;
          *(undefined4 *)(param_2 + iVar23 * 4) = 0x6aaaaa8;
          iVar1 = 0;
LAB_00064df4:
          iVar21 = (int)uVar14 >> (3U - iVar21 & 0xff);
        }
        *(int *)(param_5 + iVar23 * 4) = iVar21;
        if (local_7c != (int *)0x0) {
          iVar2 = iVar2 + uVar4 + local_74;
          uVar11 = iVar2 - 3;
          iVar10 = (int)((ulonglong)
                         ((longlong)
                          ((int)((ulonglong)
                                 ((longlong)
                                  ((int)((ulonglong)((longlong)(iVar10 * -2) * (longlong)local_3c)
                                        >> 0x20) << 1) * (longlong)local_78) >> 0x20) << 1) *
                         (longlong)(int)uVar8) >> 0x20) << 1;
          if ((int)uVar11 < 1) {
            iVar10 = iVar10 >> (3U - iVar2 & 0xff);
          }
          else {
            iVar10 = iVar10 << (uVar11 & 0xff);
          }
          *local_58 = -iVar10;
          *local_54 = iVar10;
        }
        if (iVar23 < param_9) {
          if ((int)(iVar1 - 4U) < 1) {
            iVar1 = (int)uVar8 >> (4U - iVar1 & 0xff);
          }
          else {
            iVar1 = uVar8 << (iVar1 - 4U & 0xff);
          }
          *(int *)(param_4 + iVar23 * 4) = iVar1;
          *(int *)(param_7 + iVar23 * 4) = -iVar1;
        }
        else {
          uVar4 = local_6c + iVar1 + local_74;
          uVar11 = uVar4 - 3;
          if ((int)uVar11 < 1) {
            uVar4 = 3 - uVar4;
          }
          iVar1 = (int)((ulonglong)
                        ((longlong)
                         ((int)((ulonglong)
                                ((longlong)
                                 ((int)((ulonglong)
                                        ((longlong)
                                         ((int)*(short *)(&DAT_000bbaf0 + iVar7 * 2) << 0x10) *
                                        (longlong)(int)uVar8) >> 0x20) << 1) * (longlong)local_70)
                               >> 0x20) << 1) * (longlong)local_78) >> 0x20) << 1;
          if ((int)uVar11 < 1) {
            iVar1 = iVar1 >> (uVar4 & 0xff);
          }
          else {
            iVar1 = iVar1 << (uVar11 & 0xff);
          }
          *(int *)(param_4 + iVar23 * 4) = iVar1;
          *(int *)(param_7 + iVar23 * 4) = -iVar1;
        }
      }
      iVar23 = iVar23 + 1;
      iVar22 = iVar22 + 4;
    } while (local_94 != (char *)(iVar9 + iVar13 + -1));
  }
  return;
}
