// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memset、FUN_000646b4、FUN_0006af14、LZCOUNT，操作全局量 DAT_000bc924、DAT_000bb998，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065850
// 地址：0x65850
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006533a) */
/* WARNING: Removing unreachable block (ram,0x00065518) */

undefined4 FUN_00065850(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int local_404;
  uint local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3b4;
  undefined1 auStack_3b0 [4];
  int local_3ac;
  int local_3a8 [27];
  undefined4 uStack_33c;
  undefined4 local_338 [27];
  undefined4 uStack_2cc;
  undefined4 local_2c8 [27];
  undefined4 auStack_25c [28];
  undefined4 uStack_1ec;
  undefined4 local_1e8 [27];
  undefined4 uStack_17c;
  undefined4 local_178 [28];
  int local_108 [61];

  if ((*(int *)(param_1 + 0x70) != 0 && param_2 == 0) &&
     (iVar16 = *(int *)(param_1 + 0x58), 0 < iVar16)) {
    puVar8 = *(undefined4 **)(param_1 + 0x1c4);
    puVar25 = (undefined4 *)(*(int *)(param_1 + 0x1c8) + -4);
    puVar22 = puVar8;
    do {
      puVar25 = puVar25 + 1;
      *puVar25 = *puVar22;
      puVar3 = puVar22 + 1;
      *puVar22 = 0x7fffffff;
      puVar22 = puVar3;
    } while (puVar3 != puVar8 + iVar16);
  }
  *(undefined4 *)(param_1 + 0x454) = 0;
  if ((1 < *(int *)(param_1 + 0xc0) + 1U) || (*(int *)(param_1 + 0x54) != 7)) {
    return 0xfffffc2e;
  }
  memset(local_3a8,0,0x70);
  puVar25 = auStack_25c + 1;
  memset(local_338,0,0x70);
  memset(local_2c8,0,0x70);
  memset(puVar25,0,0x70);
  memset(local_1e8,0,0x70);
  memset(local_178,0,0x70);
  iVar16 = *(int *)(param_1 + 0x1d4);
  if (iVar16 == 1) {
    iVar4 = **(int **)(param_1 + 0x180);
    local_3e0 = *(int *)(param_3 + 0xb2c);
    if (local_3e0 != 0) {
      local_3e0 = *(int *)(param_1 + 0x39c);
    }
    iVar23 = param_2 * 4;
    FUN_000646b4(*(undefined4 *)(**(int **)(param_1 + 0x1b8) + param_2 * 4),
                 *(undefined4 *)(**(int **)(param_1 + 0x1bc) + param_2 * 4),iVar4,local_3a8,
                 local_338,local_2c8,puVar25);
    iVar2 = *(int *)(param_1 + 0x178);
    if (**(int **)(param_1 + 0x180) < iVar2) {
      iVar14 = **(int **)(param_1 + 0x180) + 0x3fffffff;
      puVar25 = puVar25 + iVar14;
      puVar22 = local_338 + iVar14;
      puVar8 = local_2c8 + iVar14;
      piVar7 = local_3a8 + iVar14;
      do {
        puVar25 = puVar25 + 1;
        *puVar25 = 0;
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        piVar7 = piVar7 + 1;
        *piVar7 = 0;
      } while (puVar25 != auStack_25c + iVar2);
    }
    if (*(int *)(param_3 + 0xb2c) != 0) {
      if (0 < *(int *)(param_1 + 0x39c)) {
        iVar2 = 0;
        piVar7 = local_108;
        do {
          iVar26 = (int)*(char *)(*(int *)(**(int **)(param_1 + 0x1bc) + iVar23) + iVar2);
          iVar29 = (int)*(char *)(*(int *)(**(int **)(param_1 + 0x1d8) + iVar23) + iVar2);
          iVar14 = (int)*(char *)(*(int *)(**(int **)(param_1 + 0x1b8) + iVar23) + iVar2);
          sVar1 = *(short *)(&DAT_000bc924 + iVar29 * 2);
          FUN_0006af14(iVar14,&local_3b4);
          if (local_3b4 == 0 && iVar29 == 8) {
            iVar14 = 0;
            *piVar7 = 0;
          }
          else {
            FUN_0006af14(iVar14,auStack_3b0);
            uVar24 = *(uint *)(&DAT_000bb998 + iVar14 * 4);
            uVar9 = *(uint *)(&DAT_000bba34 + iVar14 * 4);
            iVar14 = (int)(char)(&DAT_000bba14)[iVar14];
            if (uVar9 == 0) {
              local_3e4 = *(int *)(&DAT_000bbab0 + iVar29 * 4);
              local_3e8 = *(uint *)(&DAT_000bbab0 + (iVar29 + 4U & 0xf) * 4);
              uVar21 = (int)((ulonglong)
                             ((longlong)(int)uVar24 *
                             (longlong)*(short *)(&DAT_000bc984 + iVar26 * 2)) >> 0x10) * 2;
              uVar9 = (int)((ulonglong)((longlong)(int)uVar21 * (longlong)(int)local_3e8) >> 0x20)
                      << 1;
              if (uVar9 != 0) {
                uVar15 = 0x40000000;
                uVar11 = 0x40000000;
                local_404 = 1;
LAB_000653c2:
                uVar11 = LZCOUNT(uVar11);
                uVar27 = uVar11 - 2;
                if ((int)uVar27 < 1) {
                  uVar11 = 2 - uVar11;
                }
                iVar26 = local_404 - uVar27;
                if ((int)uVar27 < 1) {
                  iVar29 = (int)uVar15 >> (uVar11 & 0xff);
                }
                else {
                  iVar29 = uVar15 << (uVar27 & 0xff);
                }
                uVar11 = ~uVar9;
                if ((int)~uVar9 < (int)uVar9) {
                  uVar11 = uVar9;
                }
                uVar27 = LZCOUNT(uVar11) - 2;
                iVar20 = (iVar14 + 1) - uVar27;
                if ((int)uVar27 < 1) {
                  iVar10 = (int)uVar9 >> (2U - LZCOUNT(uVar11) & 0xff);
                }
                else {
                  iVar10 = uVar9 << (uVar27 & 0xff);
                }
                if (iVar20 < iVar26) {
                  uVar9 = iVar26 - iVar20;
                  if (0x1e < (int)uVar9) {
                    uVar9 = 0x1f;
                  }
                  uVar11 = (iVar10 >> (uVar9 & 0xff)) + iVar29;
                  iVar20 = iVar26;
                }
                else {
                  uVar9 = iVar20 - iVar26;
                  if (0x1e < (int)uVar9) {
                    uVar9 = 0x1f;
                  }
                  uVar11 = iVar10 + (iVar29 >> (uVar9 & 0xff));
                }
                goto LAB_0006541e;
              }
              uVar9 = 0x40000000;
              iVar10 = 1;
              uVar15 = 0x40000000;
              uVar11 = 0x40000000;
              local_404 = 1;
              if (uVar21 == 0) goto LAB_00065480;
LAB_00065428:
              uVar27 = LZCOUNT(uVar11) - 2;
              if ((int)uVar27 < 1) {
                iVar26 = (int)uVar15 >> (2U - LZCOUNT(uVar11) & 0xff);
              }
              else {
                iVar26 = uVar15 << (uVar27 & 0xff);
              }
              iVar29 = local_404 - uVar27;
              uVar15 = ~uVar21;
              if ((int)~uVar21 < (int)uVar21) {
                uVar15 = uVar21;
              }
              uVar11 = LZCOUNT(uVar15) - 2;
              local_404 = (iVar14 + 1) - uVar11;
              if ((int)uVar11 < 1) {
                iVar20 = (int)uVar21 >> (2U - LZCOUNT(uVar15) & 0xff);
              }
              else {
                iVar20 = uVar21 << (uVar11 & 0xff);
              }
              if (local_404 < iVar29) {
                uVar21 = iVar29 - local_404;
                if (0x1e < (int)uVar21) {
                  uVar21 = 0x1f;
                }
                uVar15 = iVar26 + (iVar20 >> (uVar21 & 0xff));
                local_404 = iVar29;
              }
              else {
                uVar21 = local_404 - iVar29;
                if (0x1e < (int)uVar21) {
                  uVar21 = 0x1f;
                }
                uVar15 = (iVar26 >> (uVar21 & 0xff)) + iVar20;
              }
LAB_0006547a:
              if (1 < uVar15) goto LAB_00065480;
LAB_000656ee:
              iVar26 = 0x7fffffff;
              local_404 = 0x1f - local_404;
            }
            else {
              if ((int)uVar9 < 0) {
                uVar21 = ~uVar9;
              }
              else {
                uVar21 = uVar9;
              }
              uVar15 = LZCOUNT(uVar21) - 2;
              if ((int)uVar15 < 1) {
                iVar10 = (int)uVar9 >> (2U - LZCOUNT(uVar21) & 0xff);
              }
              else {
                iVar10 = uVar9 << (uVar15 & 0xff);
              }
              iVar28 = iVar14 * 2 - uVar15;
              iVar20 = 2;
              if (iVar28 < 3) {
                uVar9 = 2 - iVar28;
                if (0x1e < (int)uVar9) {
                  uVar9 = 0x1f;
                }
                uVar11 = (iVar10 >> (uVar9 & 0xff)) + 0x20000000;
              }
              else {
                uVar9 = iVar28 - 2;
                if (0x1e < (int)uVar9) {
                  uVar9 = 0x1f;
                }
                uVar11 = iVar10 + (0x20000000 >> (uVar9 & 0xff));
                iVar20 = iVar28;
              }
              iVar10 = iVar14 + 1;
              local_3e8 = *(uint *)(&DAT_000bbab0 + (iVar29 + 4U & 0xf) * 4);
              local_3e4 = *(int *)(&DAT_000bbab0 + iVar29 * 4);
              uVar21 = (int)((ulonglong)
                             ((longlong)(int)uVar24 *
                             (longlong)*(short *)(&DAT_000bc984 + iVar26 * 2)) >> 0x10) * 2;
              uVar9 = (int)((ulonglong)((longlong)(int)uVar21 * (longlong)(int)local_3e8) >> 0x20) *
                      2;
              if (uVar11 != 0) {
                uVar15 = uVar11;
                local_404 = iVar20;
                if (uVar9 != 0) {
                  if ((int)uVar11 < 0) {
                    uVar11 = ~uVar11;
                  }
                  goto LAB_000653c2;
                }
LAB_0006541e:
                uVar9 = uVar11;
                iVar10 = iVar20;
                if (uVar21 != 0) {
                  uVar11 = ~uVar15;
                  if ((int)~uVar15 < (int)uVar15) {
                    uVar11 = uVar15;
                  }
                  goto LAB_00065428;
                }
                goto LAB_0006547a;
              }
              uVar15 = uVar21;
              local_404 = iVar10;
              if (uVar21 < 2) goto LAB_000656ee;
LAB_00065480:
              uVar21 = LZCOUNT(uVar15) + 1;
              uVar15 = uVar15 << (LZCOUNT(uVar15) - 1U & 0xff);
              uVar11 = (uVar15 & 0x3fffffff) >> 0x17;
              uVar15 = uVar15 & 0x7fffff;
              iVar26 = *(int *)(&DAT_000c6a70 + (uVar11 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar11 * 4);
              uVar27 = *(int *)(&DAT_000c6a70 + uVar11 * 4) +
                       (int)((ulonglong)((longlong)iVar26 * (longlong)(int)(uVar15 * 0x100)) >> 0x20
                            ) * 2;
              if (uVar15 != 0) {
                uVar27 = (uint)((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(uVar15 * 0x100) *
                                       (longlong)(int)(uVar15 * -0x100 + -0x80000000)) >> 0x20) << 1
                                ) * (longlong)
                                    (iVar26 - (*(int *)(&DAT_000c6a70 + (uVar11 + 2) * 4) -
                                              *(int *)(&DAT_000c6a70 + (uVar11 + 1) * 4))) +
                                ((ulonglong)uVar27 << 0x20) >> 0x20);
              }
              if ((int)(uVar21 * -0x80000000) < 0) {
                uVar27 = (int)((ulonglong)((longlong)(int)uVar27 * 0x5a827999) >> 0x20) << 2;
              }
              local_404 = ((uVar21 & 0xfffffffe) - local_404) + 1;
              iVar26 = (int)((ulonglong)((longlong)(int)uVar27 * (longlong)(int)uVar27) >> 0x20);
            }
            uVar9 = (int)((ulonglong)((longlong)iVar26 * (longlong)(int)uVar9) >> 0x20) * 2;
            if (uVar9 == 0) {
              iVar29 = 2;
              iVar26 = 0;
            }
            else {
              if ((int)uVar9 < 0) {
                uVar21 = ~uVar9;
              }
              else {
                uVar21 = uVar9;
              }
              uVar15 = LZCOUNT(uVar21) - 2;
              iVar10 = (local_404 + iVar10) - uVar15;
              if ((int)uVar15 < 1) {
                iVar29 = (int)uVar9 >> (2U - LZCOUNT(uVar21) & 0xff);
              }
              else {
                iVar29 = uVar9 << (uVar15 & 0xff);
              }
              iVar26 = -0x1c;
              if (iVar10 < -0x1b) {
                uVar9 = -iVar10 - 0x1c;
                if (0x1e < (int)uVar9) {
                  uVar9 = 0x1f;
                }
                iVar29 = (iVar29 >> (uVar9 & 0xff)) + 0x20000000;
              }
              else {
                uVar9 = iVar10 + 0x1c;
                if (0x1e < (int)uVar9) {
                  uVar9 = 0x1f;
                }
                iVar29 = iVar29 + (0x20000000 >> (uVar9 & 0xff));
                iVar26 = iVar10;
              }
            }
            iVar29 = FUN_000a4904(iVar29,iVar26,0x40000000,0xffffffff,&local_3ac);
            iVar26 = -uVar24;
            if (local_3e8 == 0) {
              iVar10 = iVar14 + local_3ac;
              uVar9 = (int)((ulonglong)((longlong)iVar26 * (longlong)iVar29) >> 0x20) << 1;
              iVar26 = iVar10;
              if (uVar24 != 0) goto LAB_000655c6;
              uVar24 = uVar9;
LAB_0006561e:
              iVar14 = (int)((ulonglong)((longlong)iVar29 * (longlong)local_3e4) >> 0x20) << 1;
              if (iVar10 < local_3ac) {
                uVar24 = (int)uVar24 >> (local_3ac - iVar10 & 0xffU);
              }
              else if (local_3ac < iVar10) {
                iVar14 = iVar14 >> (iVar10 - local_3ac & 0xffU);
              }
            }
            else {
              if (uVar24 != 0) {
                uVar9 = ~local_3e8;
                if ((int)~local_3e8 < (int)local_3e8) {
                  uVar9 = local_3e8;
                }
                uVar21 = LZCOUNT(uVar9) - 2;
                uVar9 = 2 - LZCOUNT(uVar9);
                if ((int)uVar21 < 1) {
                  iVar10 = (int)local_3e8 >> (uVar9 & 0xff);
                }
                else {
                  iVar10 = local_3e8 << (uVar21 & 0xff);
                }
                if ((int)uVar24 < 1) {
                  iVar20 = iVar26;
                }
                else {
                  iVar20 = uVar24 - 1;
                }
                uVar15 = LZCOUNT(iVar20) - 2;
                uVar21 = iVar14 - uVar15;
                if ((int)uVar15 < 1) {
                  iVar26 = iVar26 >> (2U - LZCOUNT(iVar20) & 0xff);
                }
                else {
                  iVar26 = iVar26 << (uVar15 & 0xff);
                }
                if ((int)uVar21 < (int)uVar9) {
                  uVar21 = uVar9 - uVar21;
                  if (0x1e < (int)uVar21) {
                    uVar21 = 0x1f;
                  }
                  iVar10 = (iVar26 >> (uVar21 & 0xff)) + iVar10;
                  uVar21 = uVar9;
                }
                else {
                  uVar9 = uVar21 - uVar9;
                  if (0x1e < (int)uVar9) {
                    uVar9 = 0x1f;
                  }
                  iVar10 = iVar26 + (iVar10 >> (uVar9 & 0xff));
                }
                uVar9 = (int)((ulonglong)((longlong)iVar10 * (longlong)iVar29) >> 0x20) << 1;
                iVar26 = uVar21 + local_3ac;
LAB_000655c6:
                iVar10 = iVar14 + 1;
                if (uVar9 != 0) {
                  uVar21 = ~uVar24;
                  if ((int)~uVar24 < (int)uVar24) {
                    uVar21 = uVar24;
                  }
                  uVar15 = LZCOUNT(uVar21) - 2;
                  iVar14 = (iVar14 + 1) - uVar15;
                  if ((int)uVar15 < 1) {
                    iVar20 = (int)uVar24 >> (2U - LZCOUNT(uVar21) & 0xff);
                  }
                  else {
                    iVar20 = uVar24 << (uVar15 & 0xff);
                  }
                  uVar24 = ~uVar9;
                  if ((int)~uVar9 < (int)uVar9) {
                    uVar24 = uVar9;
                  }
                  uVar21 = LZCOUNT(uVar24) - 2;
                  iVar10 = iVar26 - uVar21;
                  if ((int)uVar21 < 1) {
                    iVar26 = (int)uVar9 >> (2U - LZCOUNT(uVar24) & 0xff);
                  }
                  else {
                    iVar26 = uVar9 << (uVar21 & 0xff);
                  }
                  if (iVar10 < iVar14) {
                    uVar24 = iVar14 - iVar10;
                    if (0x1e < (int)uVar24) {
                      uVar24 = 0x1f;
                    }
                    uVar24 = iVar20 + (iVar26 >> (uVar24 & 0xff));
                    iVar10 = iVar14;
                  }
                  else {
                    uVar24 = iVar10 - iVar14;
                    if (0x1e < (int)uVar24) {
                      uVar24 = 0x1f;
                    }
                    uVar24 = (iVar20 >> (uVar24 & 0xff)) + iVar26;
                  }
                }
                goto LAB_0006561e;
              }
              uVar24 = (int)((ulonglong)((longlong)(int)local_3e8 * (longlong)iVar29) >> 0x20) << 1;
              iVar14 = (int)((ulonglong)((longlong)iVar29 * (longlong)local_3e4) >> 0x20) << 1;
            }
            iVar14 = FUN_0009f0b8(iVar14,uVar24);
            iVar14 = iVar14 >> 3;
            *piVar7 = iVar14;
          }
          iVar26 = *(int *)(param_1 + 0x39c);
          iVar2 = iVar2 + 1;
          piVar7[1] = iVar14 + sVar1 * -0x10000;
          piVar7 = piVar7 + 2;
        } while (iVar2 < iVar26);
        iVar2 = *(int *)(param_1 + 0x178);
      }
      if (0 < local_3e0) {
        piVar12 = (int *)(param_1 + 0x1dc) + local_3e0;
        piVar7 = local_108;
        piVar5 = (int *)(param_1 + 0x1dc);
        do {
          while( true ) {
            iVar23 = *piVar7;
            if (iVar23 < 0) {
              do {
                iVar23 = iVar23 + 0x1921fb60;
              } while (iVar23 < 0);
            }
            else {
              for (; 0x1921fb5f < iVar23; iVar23 = iVar23 + -0x1921fb60) {
              }
            }
            iVar14 = piVar7[1];
            piVar17 = piVar5 + 1;
            *piVar5 = iVar23;
            if (-1 < iVar14) break;
            do {
              iVar14 = iVar14 + 0x1921fb60;
            } while (iVar14 < 0);
            piVar7 = piVar7 + 2;
            piVar5[0x1c] = iVar14;
            piVar5 = piVar17;
            if (piVar12 == piVar17) goto LAB_00065184;
          }
          for (; 0x1921fb5f < iVar14; iVar14 = iVar14 + -0x1921fb60) {
          }
          piVar7 = piVar7 + 2;
          piVar5[0x1c] = iVar14;
          piVar5 = piVar17;
        } while (piVar12 != piVar17);
      }
    }
LAB_00065184:
    if (local_3e0 < iVar4) {
      puVar25 = (undefined4 *)(param_1 + local_3e0 * 4 + 0x1d8);
      do {
        puVar22 = puVar25 + 1;
        *puVar22 = 0;
        puVar25[0x1d] = 0;
        puVar25 = puVar22;
      } while (puVar22 != (undefined4 *)(param_1 + 0x1d8 + iVar4 * 4));
    }
  }
  else if (iVar16 == 3) {
    FUN_00064744(param_1,local_3a8,local_1e8,local_338,local_2c8,local_178,puVar25,param_2,
                 *(undefined1 *)(param_1 + 0x161));
    iVar2 = *(int *)(param_1 + 0x178);
  }
  else if (*(int *)(param_1 + 0x74) == 0) {
    FUN_000646b4(*(undefined4 *)(**(int **)(param_1 + 0x1b8) + param_2 * 4),
                 *(undefined4 *)(**(int **)(param_1 + 0x1bc) + param_2 * 4),
                 **(undefined4 **)(param_1 + 0x180),local_3a8,local_338,local_2c8,puVar25);
    iVar2 = *(int *)(param_1 + 0x178);
    if (**(int **)(param_1 + 0x180) < iVar2) {
      iVar4 = **(int **)(param_1 + 0x180) + 0x3fffffff;
      puVar25 = puVar25 + iVar4;
      puVar22 = local_338 + iVar4;
      puVar8 = local_2c8 + iVar4;
      piVar7 = local_3a8 + iVar4;
      do {
        puVar25 = puVar25 + 1;
        *puVar25 = 0;
        puVar22 = puVar22 + 1;
        *puVar22 = 0;
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        piVar7 = piVar7 + 1;
        *piVar7 = 0;
      } while (puVar25 != auStack_25c + iVar2);
    }
  }
  else {
    FUN_00064744(param_1,local_3a8,0,local_338,local_2c8,0,puVar25,param_2,
                 *(undefined1 *)(param_1 + 0x161));
    iVar2 = *(int *)(param_1 + 0x178);
  }
  if (0 < iVar2) {
    piVar7 = &local_3ac;
    puVar25 = &uStack_33c;
    puVar22 = &uStack_2cc;
    puVar8 = auStack_25c;
    piVar5 = (int *)**(int **)(param_1 + 0x3a0);
    piVar12 = (int *)(*(int **)(param_1 + 0x3a0))[1];
    piVar17 = (int *)*piVar5;
    puVar3 = (undefined4 *)(piVar5[1] + -4);
    puVar6 = (undefined4 *)(*piVar12 + -4);
    puVar13 = (undefined4 *)(piVar12[1] + -4);
    piVar5 = piVar17;
    do {
      piVar7 = piVar7 + 1;
      piVar12 = piVar5 + 1;
      *piVar5 = *piVar7;
      puVar25 = puVar25 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar25;
      puVar22 = puVar22 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar22;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
      *puVar13 = *puVar8;
      piVar5 = piVar12;
    } while (piVar12 != piVar17 + iVar2);
    if (iVar16 == 3) {
      puVar25 = &uStack_1ec;
      puVar22 = &uStack_17c;
      piVar7 = (int *)**(int **)(param_1 + 0x3a4);
      piVar5 = (int *)(*(int **)(param_1 + 0x3a4))[1];
      puVar18 = (undefined4 *)*piVar7;
      puVar3 = (undefined4 *)(piVar7[1] + -4);
      puVar8 = (undefined4 *)(*piVar5 + -4);
      puVar6 = (undefined4 *)(piVar5[1] + -4);
      puVar13 = puVar18;
      do {
        puVar25 = puVar25 + 1;
        puVar19 = puVar13 + 1;
        *puVar13 = *puVar25;
        puVar22 = puVar22 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar22;
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        puVar13 = puVar19;
      } while (puVar18 + iVar2 != puVar19);
      iVar16 = *(int *)(param_1 + 0x1d4);
      goto joined_r0x00065216;
    }
  }
  iVar16 = *(int *)(param_1 + 0x1d4);
joined_r0x00065216:
  if (iVar16 == 1) {
    FUN_0006b0b8(param_1,param_3,param_2);
    return 0;
  }
  return 0;
}
