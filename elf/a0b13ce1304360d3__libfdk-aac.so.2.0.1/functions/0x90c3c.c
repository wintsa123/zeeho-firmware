// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a72e4、FUN_0009c43c、FUN_000a8b30、LZCOUNT、memcpy，操作全局量 LAB_00090ea2、LAB_000910ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00090c3c
// 地址：0x90c3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00090c3c(int *param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,int param_6,
                int param_7,int param_8,char *param_9,undefined4 param_10)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  uint uVar31;
  int *piVar32;
  size_t __n;
  uint *puVar33;
  uint uVar34;
  uint *puVar36;
  uint *puVar35;
  bool bVar37;
  undefined4 *local_918;
  int *local_914;
  int *local_910;
  int local_8fc;
  int local_8f0;
  undefined4 *local_8e8;
  undefined4 *local_8e4;
  undefined8 local_8c0;
  undefined1 auStack_8b8 [552];
  uint uStack_690;
  uint local_68c [20];
  uint local_63c [44];
  undefined1 auStack_58c [24];
  uint uStack_574;
  undefined1 local_570 [288];
  undefined1 auStack_450 [512];
  undefined1 auStack_250 [256];
  undefined1 auStack_150 [300];

  piVar18 = param_1 + 0x1d8d;
  piVar17 = param_1 + 0xe99;
  local_8c0 = 0;
  piVar32 = param_4 + -1;
  local_914 = piVar17;
  local_910 = (int *)&local_8c0;
  do {
    piVar19 = piVar32 + 1;
    iVar1 = *piVar19;
    if (0 < *(int *)(iVar1 + 0x1c)) {
      iVar20 = 0;
      piVar23 = local_914;
      do {
        iVar11 = *(int *)(iVar1 + 0x18) * iVar20;
        iVar20 = iVar20 + 1;
        FUN_000a72e4(iVar1,auStack_250,auStack_150,*param_2 + iVar11 * 2,1,auStack_450);
        FUN_0009c43c(piVar18,auStack_250,auStack_150,*piVar23,piVar23[1]);
        iVar1 = *piVar19;
        piVar23 = piVar23 + 4;
      } while (iVar20 < *(int *)(iVar1 + 0x1c));
    }
    param_2 = param_2 + 1;
    piVar18 = piVar18 + 0x2a;
    local_914 = local_914 + 2;
    *local_910 = *(undefined4 *)(iVar1 + 0x2c);
    bVar37 = param_4 != piVar32;
    piVar32 = piVar19;
    local_910 = (int *)((int)local_910 + 4);
  } while (bVar37);
  iVar20 = *param_1;
  iVar11 = param_1[0x1737];
  iVar24 = *(int *)(iVar20 + 0x378) + *(int *)(iVar20 + 0x37c);
  iVar1 = *(int *)(iVar20 + 0x374);
  FUN_000a8b30(local_68c,0xa0);
  if (0 < iVar24) {
    iVar12 = *(int *)(iVar20 + 0x374);
    local_910 = (int *)(iVar20 + 0x380);
    local_8fc = 1;
    do {
      iVar20 = local_910[0x31];
      if (iVar12 == 10) {
        iVar20 = iVar20 >> 1;
      }
      if (0 < iVar11) {
        iVar28 = 0;
        iVar13 = *local_910;
        iVar3 = local_910[1];
        iVar27 = iVar13 * 4;
        piVar32 = piVar17;
        do {
          uVar8 = (uint)(iVar11 + -10 <= iVar28);
          uVar34 = local_68c[uVar8 * 0x14 + iVar20];
          if (iVar13 < iVar3) {
            puVar2 = (uint *)(piVar32[3] + iVar27);
            puVar21 = (uint *)(piVar32[2] + iVar27);
            puVar33 = (uint *)(piVar32[1] + iVar27);
            puVar35 = (uint *)(*piVar32 + iVar27);
            do {
              puVar36 = puVar35 + 1;
              uVar14 = *puVar33;
              uVar7 = *puVar21;
              uVar31 = (int)*puVar35 >> 0x1f;
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar31 = (*puVar35 ^ uVar31) - uVar31;
              uVar4 = *puVar2;
              if ((int)uVar14 < (int)uVar31) {
                uVar14 = uVar31;
              }
              if ((int)uVar7 < 0) {
                uVar7 = -uVar7;
              }
              if ((int)uVar14 < (int)uVar7) {
                uVar14 = uVar7;
              }
              if ((int)uVar4 < 0) {
                uVar4 = -uVar4;
              }
              if ((int)uVar4 < (int)uVar14) {
                uVar4 = uVar14;
              }
              if ((int)uVar34 < (int)uVar4) {
                uVar34 = uVar4;
              }
              puVar2 = puVar2 + 1;
              puVar21 = puVar21 + 1;
              puVar33 = puVar33 + 1;
              puVar35 = puVar36;
            } while ((uint *)(*piVar32 + iVar3 * 4) != puVar36);
          }
          iVar28 = iVar28 + 1;
          piVar32 = piVar32 + 4;
          local_68c[uVar8 * 0x14 + iVar20] = uVar34;
        } while (iVar11 != iVar28);
      }
      local_910 = local_910 + 1;
      bVar37 = local_8fc < iVar24;
      local_8fc = local_8fc + 1;
    } while (bVar37);
  }
  if (0 < iVar1) {
    uVar34 = 0;
    puVar2 = (uint *)(param_1 + 0x1720);
    pcVar5 = (char *)((int)param_1 + 0x5c6f);
    pcVar15 = pcVar5 + iVar1;
    puVar21 = &uStack_690;
    do {
      puVar2 = puVar2 + 1;
      uVar8 = puVar21[1];
      uVar31 = *puVar2;
      if ((int)*puVar2 < (int)uVar8) {
        uVar31 = uVar8;
      }
      cVar9 = '\0';
      if (uVar31 != 0) {
        if ((int)uVar31 < 0) {
          uVar31 = ~uVar31;
        }
        cVar9 = (char)LZCOUNT(uVar31) + -1;
      }
      uVar31 = puVar21[0x15];
      pcVar5 = pcVar5 + 1;
      *pcVar5 = cVar9;
      if ((int)uVar8 < (int)uVar31) {
        uVar8 = uVar31;
      }
      *puVar2 = uVar8;
      if ((int)uVar34 < (int)uVar8) {
        uVar34 = uVar8;
      }
      puVar21 = puVar21 + 1;
    } while (pcVar15 != pcVar5);
    if (uVar34 != 0) {
      iVar1 = LZCOUNT(uVar34) + -1;
      if (0x1f < iVar1) {
        iVar1 = 0x20;
      }
      uVar10 = (undefined1)iVar1;
      goto LAB_00090ea2;
    }
  }
  uVar10 = 0;
LAB_00090ea2:
  *(undefined1 *)(param_1 + 0x1735) = uVar10;
  if (param_1[0x1736] != 0) {
    memcpy(param_1 + 0x1ad,param_1 + 1,0x6b0);
  }
  piVar32 = param_1 + 0x1ad;
  memcpy(param_1 + 1,piVar32,0x6b0);
  iVar1 = FUN_0008fa08(*param_1,piVar32,param_1 + 0x171c,param_1[0x171b],param_1 + 0xe71,
                       param_1[0x1737],param_10);
  if (iVar1 == 0) {
    if (param_1[0x1736] != 0) {
      memcpy(param_1 + 1,piVar32,0x6b0);
      param_1[0x1736] = 0;
    }
    iVar20 = 0;
    piVar18 = param_1 + 0x1737;
    piVar32 = param_1 + 0xe71;
    do {
      memcpy((void *)*piVar32,(void *)param_1[(*piVar18 + iVar20 + 0x39c) * 4 + 1],0x11c);
      memcpy((void *)piVar32[1],(void *)param_1[(*piVar18 + iVar20) * 4 + 0xe72],0x11c);
      memcpy((void *)piVar32[2],(void *)param_1[(*piVar18 + iVar20) * 4 + 0xe73],0x11c);
      iVar11 = *piVar18 + iVar20;
      iVar20 = iVar20 + 1;
      memcpy((void *)piVar32[3],(void *)param_1[iVar11 * 4 + 0xe74],0x11c);
      piVar32 = piVar32 + 4;
    } while (iVar20 != 10);
    iVar20 = *piVar18;
    uVar34 = (int)(char)param_1[0x1735] - 1;
    uVar34 = uVar34 & ~((int)uVar34 >> 0x1f);
    iVar11 = (int)local_8c0 - uVar34;
    if (0 < iVar20) {
      iVar24 = iVar11 + -7;
      local_8e4 = (undefined4 *)(param_5 + -4);
      local_8e8 = (undefined4 *)(param_6 + -4);
      local_8f0 = 0;
      do {
        iVar12 = 4 - (int)local_68c;
        puVar2 = &uStack_690;
        do {
          uVar8 = *(uint *)((int)puVar2 + *piVar17 + iVar12);
          uVar14 = *(uint *)((int)puVar2 + piVar17[1] + iVar12);
          uVar31 = *(uint *)((int)puVar2 + piVar17[2] + iVar12);
          uVar7 = *(uint *)((int)puVar2 + piVar17[3] + iVar12);
          iVar3 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
          iVar13 = (uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f);
          iVar27 = (uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f);
          if (iVar3 < iVar13) {
            iVar3 = iVar13;
          }
          if (iVar3 < iVar27) {
            iVar3 = iVar27;
          }
          iVar13 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
          if (iVar3 < iVar13) {
            iVar3 = iVar13;
          }
          uVar4 = LZCOUNT(iVar3) - 2U & ~((int)(LZCOUNT(iVar3) - 2U) >> 0x1f);
          iVar28 = uVar8 << (uVar4 & 0xff);
          iVar13 = uVar14 << (uVar4 & 0xff);
          iVar3 = uVar31 << (uVar4 & 0xff);
          iVar27 = uVar7 << (uVar4 & 0xff);
          uVar4 = uVar4 - uVar34;
          uVar8 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar27) >> 0x20) +
                  (int)((ulonglong)((longlong)iVar28 * (longlong)iVar28) >> 0x20) +
                  (int)((ulonglong)((longlong)iVar13 * (longlong)iVar13) >> 0x20) +
                  (int)((ulonglong)((longlong)iVar3 * (longlong)iVar3) >> 0x20);
          if (0x1e < (int)uVar4) {
            uVar4 = 0x1f;
          }
          uVar31 = uVar8 + (int)((ulonglong)((longlong)iVar28 * (longlong)iVar3) >> 0x20) * 2 +
                   (int)((ulonglong)((longlong)iVar13 * (longlong)iVar27) >> 0x20) * 2;
          iVar6 = (uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f);
          if ((int)uVar8 >> 1 < (int)((ulonglong)((longlong)iVar6 * 0x7fffffff) >> 0x20) * 2) {
            if (uVar8 == 0) {
              iVar16 = 0;
              uVar14 = 0;
              if (uVar31 != 0) goto LAB_000910ec;
              iVar6 = FUN_000a4654(0,0,0x10);
              uVar8 = 0;
            }
            else {
              if ((int)uVar8 < 0) {
                uVar14 = ~uVar8;
              }
              else {
                uVar14 = uVar8;
              }
              uVar14 = LZCOUNT(uVar14) - 1;
              iVar16 = (int)(uVar8 << (uVar14 & 0xff)) >> 1;
              if (uVar31 == 0) {
                iVar6 = 0;
                uVar8 = 0;
              }
              else {
LAB_000910ec:
                uVar8 = LZCOUNT(iVar6) - 1;
                iVar6 = iVar6 << (uVar8 & 0xff);
              }
              iVar22 = uVar8 - uVar14;
              iVar6 = FUN_000a4654(iVar16,iVar6,0x10);
              bVar37 = iVar22 * -0x80000000 < 0;
              if (bVar37) {
                iVar22 = iVar22 + 1;
              }
              uVar8 = iVar22 >> 1;
              if (bVar37) {
                iVar6 = iVar6 >> 1;
              }
            }
            if (iVar6 == 0) {
              uVar14 = 0xf;
              uVar31 = 0x7fffffff;
            }
            else {
              iVar16 = LZCOUNT(iVar6) + 1;
              uVar14 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
              uVar7 = (uVar14 & 0x3fffffff) >> 0x17;
              uVar14 = uVar14 & 0x7fffff;
              iVar22 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) -
                       *(int *)(&DAT_000c6a70 + uVar7 * 4);
              uVar31 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
                       (int)((ulonglong)((longlong)iVar22 * (longlong)(int)(uVar14 * 0x100)) >> 0x20
                            ) * 2;
              if (uVar14 != 0) {
                uVar31 = (uint)((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(uVar14 * 0x100) *
                                       (longlong)(int)(uVar14 * -0x100 + -0x80000000)) >> 0x20) << 1
                                ) * (longlong)
                                    (iVar22 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                              *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                                ((ulonglong)uVar31 << 0x20) >> 0x20);
              }
              if (iVar16 * -0x80000000 < 0) {
                uVar31 = (int)((ulonglong)((longlong)(int)uVar31 * 0x5a827999) >> 0x20) << 2;
              }
              uVar14 = (iVar16 >> 1) - 1;
            }
            iVar6 = ((int)((ulonglong)((longlong)(iVar6 << (uVar14 & 0xff)) * (longlong)(int)uVar31)
                          >> 0x20) << 2) << (uVar8 & 0xff);
          }
          else {
            iVar6 = 0x7fffffff;
          }
          puVar21 = puVar2 + 1;
          *puVar21 = (int)((ulonglong)((longlong)iVar6 * (longlong)(iVar3 + iVar28)) >> 0x20) >>
                     (uVar4 & 0xff);
          puVar2[0x48] = (int)((ulonglong)((longlong)iVar6 * (longlong)(iVar13 + iVar27)) >> 0x20)
                         >> (uVar4 & 0xff);
          puVar2 = puVar21;
        } while (&uStack_574 != puVar21);
        piVar17 = piVar17 + 4;
        local_8e8 = local_8e8 + 1;
        local_8e4 = local_8e4 + 1;
        FUN_0009cffc(param_1 + 0x1de1,local_68c,local_570,*local_8e4,*local_8e8);
        iVar12 = *(int *)(param_8 + 0x18) * local_8f0;
        local_8f0 = local_8f0 + 1;
        FUN_000a7aa4(param_8,*local_8e4,*local_8e8,iVar24,iVar24,param_7 + iVar12 * 2,1,auStack_8b8)
        ;
      } while (iVar20 != local_8f0);
    }
    cVar9 = '\a' - (char)iVar11;
    *param_9 = cVar9;
    iVar20 = param_1[0x1738];
    iVar11 = param_1[0x1737] >> 1;
    if (0 < iVar11) {
      piVar32 = param_1 + 0xf19;
      __n = iVar20 << 2;
      puVar30 = (undefined4 *)(param_5 + -4);
      puVar29 = (undefined4 *)(param_6 + -4);
      puVar25 = (undefined4 *)(param_5 + iVar11 * 4);
      local_918 = (undefined4 *)(iVar11 * 4 + param_6);
      do {
        piVar18 = piVar32 + 0x400;
        memcpy(local_68c,piVar32,__n);
        memcpy(auStack_58c,piVar18,__n);
        memcpy(piVar32,(void *)*puVar25,__n);
        piVar32 = piVar32 + 0x40;
        memcpy(piVar18,(void *)*local_918,__n);
        puVar30 = puVar30 + 1;
        puVar26 = puVar25 + 1;
        memcpy((void *)*puVar25,(void *)*puVar30,__n);
        puVar29 = puVar29 + 1;
        memcpy((void *)*local_918,(void *)*puVar29,__n);
        memcpy((void *)*puVar30,local_68c,__n);
        memcpy((void *)*puVar29,auStack_58c,__n);
        puVar25 = puVar26;
        local_918 = local_918 + 1;
      } while ((undefined4 *)(param_5 + iVar11 * 8) != puVar26);
      cVar9 = *param_9;
    }
    iVar12 = (int)cVar9;
    iVar24 = param_1[0x1719];
    if (iVar12 < iVar24) {
      uVar34 = iVar24 - iVar12;
      iVar3 = 0;
    }
    else {
      uVar34 = iVar12 - iVar24;
      iVar3 = iVar11;
    }
    if (0 < iVar11) {
      iVar12 = 0;
      do {
        if (0 < iVar20) {
          piVar17 = *(int **)(param_5 + iVar3 * 4 + iVar12 * 4);
          piVar32 = (int *)(*(int *)(iVar3 * 4 + param_6 + iVar12 * 4) + -4);
          piVar18 = piVar17;
          do {
            piVar19 = piVar18 + 1;
            *piVar18 = *piVar18 >> (uVar34 & 0xff);
            piVar32 = piVar32 + 1;
            *piVar32 = *piVar32 >> (uVar34 & 0xff);
            piVar18 = piVar19;
          } while (piVar17 + iVar20 != piVar19);
        }
        iVar12 = iVar12 + 1;
      } while (iVar11 != iVar12);
      iVar12 = (int)*param_9;
    }
    if (iVar12 <= iVar24) {
      iVar24 = iVar12;
    }
    *param_9 = (char)iVar24;
    param_1[0x1719] = iVar12;
  }
  return iVar1;
}
