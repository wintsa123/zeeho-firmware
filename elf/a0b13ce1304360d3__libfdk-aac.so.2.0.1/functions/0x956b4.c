// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 LZCOUNT、memmove、FUN_000a8b30、FUN_000a90b0，操作全局量 DAT_000c7470、LAB_0009580e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000956b4
// 地址：0x956b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000956b4(void *param_1,int param_2,uint *param_3,undefined1 *param_4,int param_5,
                 uint param_6,int param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  size_t __n;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  int *piVar27;
  void *pvVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  uint *puVar34;
  int local_198;
  uint local_12c [66];

  iVar12 = *(int *)((int)param_1 + 0x1d8);
  uVar13 = (uint)(param_8 * param_7 < 1);
  if (param_7 == 2) {
    local_12c[0] = 1;
  }
  else if (param_7 == 4) {
    local_12c[0] = 2;
  }
  else {
    local_12c[0] = 0;
  }
  uVar22 = *param_3;
  uVar14 = *(uint *)((int)param_1 + 0x1e8);
  uVar24 = param_3[1];
  uVar1 = uVar14 + iVar12;
  uVar15 = uVar1 - 1 & ~((int)(uVar1 - 1) >> 0x1f);
  uVar6 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x4e < (int)uVar6) {
    uVar6 = 0x4f;
  }
  if (0x4e < (int)uVar15) {
    uVar15 = 0x4f;
  }
  uVar2 = uVar22;
  if ((int)uVar24 <= (int)uVar22) {
    uVar2 = uVar24;
  }
  uVar30 = uVar22 - uVar2;
  uVar4 = uVar24 - uVar2;
  if (0x1e < (int)uVar30) {
    uVar30 = 0x1f;
  }
  iVar3 = *(int *)((int)param_1 + 0x1dc);
  if (0x1e < (int)uVar4) {
    uVar4 = 0x1f;
  }
  iVar31 = (&DAT_000c7470)[uVar6] << (param_6 & 0xff);
  iVar32 = (&DAT_000c7470)[uVar15] << (param_6 & 0xff);
  if (0 < iVar3) {
    iVar16 = (int)uVar14 >> (param_6 & 0xff);
    iVar7 = iVar16;
    if (iVar16 < param_5) {
      iVar7 = param_5;
    }
    piVar17 = (int *)(param_2 + iVar16 * 4);
    iVar23 = (iVar12 >> (param_6 & 0xff)) + uVar14;
    piVar33 = (int *)(param_2 + param_5 * 4);
    iVar18 = -0xc0 - (int)param_1;
    piVar27 = (int *)((int)param_1 + 0xc0);
    do {
      if (iVar16 < param_5) {
        uVar6 = 0;
        piVar9 = piVar17;
        do {
          piVar21 = piVar9 + 1;
          uVar6 = (uint)((longlong)*(int *)((int)piVar27 + *piVar9 + iVar18) * (longlong)iVar31 +
                         ((ulonglong)uVar6 << 0x20) >> 0x20);
          piVar9 = piVar21;
        } while (piVar21 != piVar33);
        if (param_5 < iVar23) {
          iVar19 = (int)(uVar6 << 1) >> (uVar30 & 0xff);
          iVar8 = param_5;
          goto LAB_0009580e;
        }
        uVar15 = (int)(uVar6 << 1) >> (uVar30 & 0xff);
        if (uVar15 != 0) goto LAB_00095832;
        uVar6 = 0;
LAB_0009584c:
        uVar20 = 0;
        piVar9 = piVar17;
        do {
          piVar21 = piVar9 + 1;
          iVar8 = uVar15 - (*(int *)((int)piVar27 + *piVar9 + iVar18) >> (uVar30 & 0xff)) <<
                  (uVar6 & 0xff);
          uVar20 = (uint)((longlong)(int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) *
                          (longlong)iVar32 + ((ulonglong)uVar20 << 0x20) >> 0x20);
          piVar9 = piVar21;
        } while (piVar21 != piVar33);
        if (param_5 < iVar23) {
LAB_00095878:
          iVar8 = iVar7;
          piVar9 = (int *)(param_2 + iVar7 * 4);
          do {
            iVar8 = iVar8 + 1;
            iVar19 = uVar15 - (*(int *)((int)piVar27 + *piVar9 + iVar18) >> (uVar4 & 0xff)) <<
                     (uVar6 & 0xff);
            uVar20 = (uint)((longlong)
                            (int)((ulonglong)((longlong)iVar19 * (longlong)iVar19) >> 0x20) *
                            (longlong)iVar32 + ((ulonglong)uVar20 << 0x20) >> 0x20);
            piVar9 = piVar9 + 1;
          } while (iVar8 < iVar23);
        }
        iVar8 = uVar20 << 2;
        if (iVar8 == 0) {
LAB_00095b66:
          iVar8 = 0;
          uVar15 = 0x7fffffff;
        }
        else {
          iVar19 = LZCOUNT(iVar8) + 1;
          uVar20 = iVar8 << (LZCOUNT(iVar8) - 1U & 0xff);
          uVar26 = (uVar20 & 0x3fffffff) >> 0x17;
          uVar20 = uVar20 & 0x7fffff;
          iVar29 = *(int *)(&DAT_000c6a70 + (uVar26 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar26 * 4)
          ;
          uVar15 = *(int *)(&DAT_000c6a70 + uVar26 * 4) +
                   (int)((ulonglong)((longlong)iVar29 * (longlong)(int)(uVar20 * 0x100)) >> 0x20) *
                   2;
          if (uVar20 != 0) {
            uVar15 = (uint)((longlong)
                            ((int)((ulonglong)
                                   ((longlong)(int)(uVar20 * 0x100) *
                                   (longlong)(int)(uVar20 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                            (longlong)
                            (iVar29 - (*(int *)(&DAT_000c6a70 + (uVar26 + 2) * 4) -
                                      *(int *)(&DAT_000c6a70 + (uVar26 + 1) * 4))) +
                            ((ulonglong)uVar15 << 0x20) >> 0x20);
          }
          if (iVar19 * -0x80000000 < 0) {
            uVar15 = (int)((ulonglong)((longlong)(int)uVar15 * 0x5a827999) >> 0x20) << 2;
          }
          iVar8 = iVar8 << ((iVar19 >> 1) - 1U & 0xff);
        }
      }
      else {
        if (iVar16 < iVar23) {
          iVar19 = 0;
          iVar8 = iVar16;
LAB_0009580e:
          uVar6 = 0;
          piVar9 = (int *)(param_2 + iVar8 * 4);
          do {
            iVar8 = iVar8 + 1;
            uVar6 = (uint)((longlong)*(int *)((int)piVar27 + *piVar9 + iVar18) * (longlong)iVar31 +
                           ((ulonglong)uVar6 << 0x20) >> 0x20);
            piVar9 = piVar9 + 1;
          } while (iVar8 < iVar23);
          uVar15 = ((int)(uVar6 << 1) >> (uVar4 & 0xff)) + iVar19;
          if (uVar15 == 0) {
            uVar6 = 0;
          }
          else {
LAB_00095832:
            uVar6 = ~uVar15;
            if ((int)~uVar15 < (int)uVar15) {
              uVar6 = uVar15;
            }
            uVar6 = LZCOUNT(uVar6) - 7U & ~((int)(LZCOUNT(uVar6) - 7U) >> 0x1f);
          }
          if (iVar16 < param_5) goto LAB_0009584c;
          uVar20 = 0;
          if (iVar16 < iVar23) goto LAB_00095878;
          goto LAB_00095b66;
        }
        uVar6 = 0;
        uVar15 = 0x7fffffff;
        iVar8 = 0;
      }
      if ((int)uVar2 < 0x20) {
        iVar8 = (((int)((ulonglong)
                        ((longlong)
                         (((int)((ulonglong)((longlong)iVar8 * (longlong)(int)uVar15) >> 0x20) << 2)
                         >> (uVar6 & 0xff)) * 0x2b851ec0) >> 0x20) << 1) >> (uVar2 & 0xff)) +
                (int)((ulonglong)((longlong)*piVar27 * 0x547ae180) >> 0x20) * 2;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
      }
      else {
        iVar8 = 0x10;
      }
      piVar9 = piVar27 + 1;
      *piVar27 = iVar8;
      piVar27 = piVar9;
    } while (piVar9 != (int *)((int)param_1 + 0xc0) + iVar3);
  }
  if (0x1e < (int)uVar22) {
    uVar22 = 0x1f;
  }
  __n = (uVar14 + uVar13) * 4;
  piVar27 = (int *)((int)param_1 + __n);
  if (0x1e < (int)uVar24) {
    uVar24 = 0x1f;
  }
  memmove(param_1,(void *)((int)param_1 + (iVar12 - uVar13) * 4),__n);
  FUN_000a8b30(piVar27,iVar12 << 2);
  iVar31 = (int)(uVar14 - 3) >> (param_6 & 0xff);
  iVar32 = (param_5 << (param_6 & 0xff)) + iVar12 + -1 >> (param_6 & 0xff);
  if (0 < iVar3) {
    iVar7 = iVar31;
    if (iVar31 < param_5) {
      iVar7 = param_5;
    }
    piVar17 = (int *)(param_2 + iVar7 * 4);
    piVar33 = (int *)(param_2 + iVar31 * 4);
    piVar21 = (int *)(param_2 + 4 + iVar32 * 4);
    piVar9 = (int *)(param_2 + param_5 * 4);
    pvVar28 = param_1;
    do {
      iVar16 = *(int *)((int)pvVar28 + 0xc0);
      if (iVar16 < 0x100) {
        local_198 = 0x7fffffff;
      }
      else {
        local_198 = FUN_000a90b0(0x7fffffff,iVar16 + 1);
        local_198 = local_198 << 8;
      }
      if (param_6 == 1) {
        if (iVar31 < param_5) {
          puVar5 = local_12c + iVar31 * 2 + 2;
          piVar11 = piVar33;
          do {
            piVar10 = piVar11 + 1;
            uVar6 = *(int *)((int)pvVar28 + (*piVar11 - (int)param_1)) >> (uVar22 & 0xff);
            puVar5[-1] = uVar6;
            *puVar5 = uVar6;
            puVar5 = puVar5 + 2;
            piVar11 = piVar10;
          } while (piVar10 != piVar9);
        }
        if (iVar7 <= iVar32) {
          puVar5 = local_12c + iVar7 * 2 + 2;
          piVar11 = piVar17;
          do {
            piVar10 = piVar11 + 1;
            uVar6 = *(int *)((int)pvVar28 + (*piVar11 - (int)param_1)) >> (uVar24 & 0xff);
            puVar5[-1] = uVar6;
            *puVar5 = uVar6;
            puVar5 = puVar5 + 2;
            piVar11 = piVar10;
          } while (piVar21 != piVar10);
        }
      }
      else {
        if (iVar31 < param_5) {
          puVar5 = local_12c + iVar31;
          piVar11 = piVar33;
          do {
            piVar10 = piVar11 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = *(int *)((int)pvVar28 + (*piVar11 - (int)param_1)) >> (uVar22 & 0xff);
            piVar11 = piVar10;
          } while (piVar10 != piVar9);
        }
        if (iVar7 <= iVar32) {
          puVar5 = local_12c + iVar7;
          piVar11 = piVar17;
          do {
            piVar10 = piVar11 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = *(int *)((int)pvVar28 + (*piVar11 - (int)param_1)) >> (uVar24 & 0xff);
            piVar11 = piVar10;
          } while (piVar21 != piVar10);
        }
      }
      if (iVar12 != 0) {
        puVar5 = local_12c + uVar14 + 2;
        uVar6 = uVar14;
        piVar11 = piVar27;
        do {
          uVar15 = 0;
          iVar23 = 0;
          iVar18 = 1;
          puVar25 = puVar5;
          puVar34 = puVar5 + -2;
          do {
            iVar18 = iVar18 + 1;
            iVar23 = ((iVar23 + *puVar25) - *puVar34) - iVar16;
            if (0 < iVar23) {
              uVar15 = (uint)((longlong)local_198 * (longlong)iVar23 + ((ulonglong)uVar15 << 0x20)
                             >> 0x20);
            }
            puVar25 = puVar25 + 1;
            puVar34 = puVar34 + -1;
          } while (iVar18 != 4);
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
          *piVar11 = *piVar11 + uVar15 * 2;
          piVar11 = piVar11 + 1;
        } while (uVar6 != uVar1);
      }
      pvVar28 = (void *)((int)pvVar28 + 4);
    } while ((void *)((int)param_1 + iVar3 * 4) != pvVar28);
  }
  iVar31 = param_8 * param_7 + uVar13;
  iVar3 = iVar12 + iVar31;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  if (iVar31 < iVar3) {
    iVar32 = iVar31;
    piVar27 = (int *)((int)param_1 + iVar31 * 4 + -4);
    do {
      if ((piVar27[1] < (int)((ulonglong)((longlong)*piVar27 * 0x73333300) >> 0x20) * 2) &&
         (*(int *)((int)param_1 + 0x1c0) < *piVar27)) {
        param_4[1] = 1;
        *param_4 = (char)(iVar32 - iVar31 >> (local_12c[0] & 0xff));
        iVar32 = *(int *)((int)param_1 + 0x1e4);
        if (iVar32 == 0) {
          return;
        }
        goto LAB_00095b20;
      }
      iVar32 = iVar32 + 1;
      piVar27 = piVar27 + 1;
    } while (iVar32 != iVar3);
  }
  iVar32 = *(int *)((int)param_1 + 0x1e4);
  if (iVar32 != 0) {
LAB_00095b20:
    iVar32 = iVar32 + iVar3;
    if (iVar3 < iVar32) {
      piVar27 = (int *)((int)param_1 + iVar3 * 4 + -4);
      do {
        if ((piVar27[1] < (int)((ulonglong)((longlong)*piVar27 * 0x73333300) >> 0x20) * 2) &&
           (*(int *)((int)param_1 + 0x1c0) < *piVar27)) {
          if (2 < (iVar3 - iVar31) - iVar12 >> (local_12c[0] & 0xff)) {
            return;
          }
          if (param_4[1] == '\0') {
            param_4[2] = 1;
            return;
          }
          return;
        }
        iVar3 = iVar3 + 1;
        piVar27 = piVar27 + 1;
      } while (iVar32 != iVar3);
    }
  }
  return;
}
