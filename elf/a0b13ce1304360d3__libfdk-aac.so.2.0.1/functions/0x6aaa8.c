// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006a06c、LZCOUNT，操作全局量 DAT_000bbb90、LAB_0006ad96，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006aaa8
// 地址：0x6aaa8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006aaa8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar13;
  int *piVar12;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  char *local_7c;
  uint local_58;
  uint local_44;
  uint local_38 [5];

  iVar8 = *(int *)(param_1 + 0x58);
  if (1 < iVar8) {
    iVar8 = 2;
  }
  iVar10 = *(int *)(param_1 + 0xd8);
  FUN_0006a06c(param_1,1,iVar8,local_38 + 2,param_2);
  FUN_0006a06c(param_1,0,*(undefined4 *)(param_1 + 0x5c),local_38,param_2);
  iVar8 = *(int *)(param_1 + 0x5c);
  if (0 < iVar8) {
    iVar1 = iVar10 + -6;
    iVar20 = 0;
    iVar10 = iVar10 * 4;
    local_7c = &DAT_000bbb90 + *(int *)(param_1 + 0x54) * 2;
    do {
      while( true ) {
        iVar4 = (int)*local_7c;
        if ((iVar4 != -1) && (*(char *)(param_2 + iVar4 + 0xb34) != '\0')) break;
LAB_0006ad96:
        iVar20 = iVar20 + 1;
        local_7c = local_7c + 1;
        if (iVar8 == iVar20) {
          return;
        }
      }
      iVar2 = (int)*(char *)(param_1 + 0x44c + iVar20);
      iVar4 = (int)*(short *)(&DAT_000bbbb0 +
                             (*(int *)(param_1 + 0x8c) +
                             (uint)*(byte *)(param_2 + iVar4 * 0x40 + param_3 + 0xb36) * 2) * 2) <<
              0x10;
      if (iVar2 == 2) {
        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)(int)local_38[3]) >> 0x20) +
                (int)((ulonglong)((longlong)iVar4 * (longlong)(int)local_38[2]) >> 0x20);
      }
      else {
        iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)(int)local_38[iVar2 + 2]) >> 0x20) <<
                1;
      }
      uVar15 = local_38[iVar20];
      if (uVar15 == 0) {
        uVar23 = 3;
        iVar4 = 0;
        local_58 = 0;
      }
      else {
        uVar23 = uVar15 << (LZCOUNT(uVar15) - 1U & 0xff);
        uVar14 = (uVar23 & 0x3fffffff) >> 0x17;
        local_58 = LZCOUNT(uVar15) + 1;
        uVar23 = uVar23 & 0x7fffff;
        iVar2 = *(int *)(&DAT_000c6a70 + (uVar14 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar14 * 4);
        uVar15 = *(int *)(&DAT_000c6a70 + uVar14 * 4) +
                 (int)((ulonglong)((longlong)iVar2 * (longlong)(int)(uVar23 * 0x100)) >> 0x20) * 2;
        if (uVar23 != 0) {
          uVar15 = (uint)((longlong)
                          ((int)((ulonglong)
                                 ((longlong)(int)(uVar23 * 0x100) *
                                 (longlong)(int)(uVar23 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                          (longlong)
                          (iVar2 - (*(int *)(&DAT_000c6a70 + (uVar14 + 2) * 4) -
                                   *(int *)(&DAT_000c6a70 + (uVar14 + 1) * 4))) +
                          ((ulonglong)uVar15 << 0x20) >> 0x20);
        }
        if ((int)(local_58 * -0x80000000) < 0) {
          uVar15 = (int)((ulonglong)((longlong)(int)uVar15 * 0x5a827999) >> 0x20) << 2;
        }
        local_58 = local_58 | 1;
        uVar23 = local_58;
        if (local_58 < 3) {
          uVar23 = 3;
        }
        local_38[iVar20] = uVar15;
        iVar4 = (int)((ulonglong)
                      ((longlong)iVar4 *
                      (longlong)
                      (int)((ulonglong)((longlong)(int)uVar15 * (longlong)(int)uVar15) >> 0x20)) >>
                     0x20) << 2;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x40c) + iVar20 * 4);
      iVar11 = *(int *)(*(int *)(param_1 + 0x410) + iVar20 * 4);
      piVar3 = (int *)(iVar2 + 0x18);
      if (iVar1 < 1) {
        iVar6 = 0;
        iVar9 = 0;
      }
      else {
        iVar6 = 0;
        piVar17 = (int *)(*(int *)(*(int *)(param_1 + 0x414) + iVar20 * 4) + 0x14);
        piVar16 = (int *)(*(int *)(*(int *)(param_1 + 0x418) + iVar20 * 4) + 0x14);
        piVar21 = (int *)(iVar11 + 0x14);
        iVar9 = 0;
        piVar12 = piVar3;
        do {
          piVar13 = piVar12 + 1;
          piVar21 = piVar21 + 1;
          piVar16 = piVar16 + 1;
          piVar17 = piVar17 + 1;
          iVar9 = (iVar9 >> 1) +
                  ((int)((ulonglong)((longlong)*piVar12 * (longlong)*piVar12) >> 0x20) +
                   (int)((ulonglong)((longlong)*piVar21 * (longlong)*piVar21) >> 0x20) >> 1);
          iVar6 = (iVar6 >> 1) +
                  ((int)((ulonglong)((longlong)*piVar17 * (longlong)*piVar17) >> 0x20) +
                   (int)((ulonglong)((longlong)*piVar16 * (longlong)*piVar16) >> 0x20) >> 1);
          if (0x3ffffffe < iVar9) {
            iVar9 = 0x3fffffff;
          }
          if (iVar9 < -0x40000000) {
            iVar9 = -0x40000000;
          }
          iVar9 = iVar9 * 2;
          if (0x3ffffffe < iVar6) {
            iVar6 = 0x3fffffff;
          }
          if (iVar6 < -0x40000000) {
            iVar6 = -0x40000000;
          }
          iVar6 = iVar6 << 1;
          piVar12 = piVar13;
        } while (piVar13 != (int *)(iVar2 + iVar10));
        if (iVar9 == 0) {
          iVar6 = 0;
          iVar9 = 0;
        }
        else {
          uVar15 = LZCOUNT(iVar6) - 1U & ~((int)(LZCOUNT(iVar6) - 1U) >> 0x1f);
          iVar6 = iVar6 << (uVar15 & 0xfe);
          if (iVar6 == 0) {
            local_44 = 0x7fffffff;
            uVar14 = 0xf;
          }
          else {
            iVar5 = LZCOUNT(iVar6) + 1;
            uVar14 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
            uVar18 = (uVar14 & 0x3fffffff) >> 0x17;
            uVar14 = uVar14 & 0x7fffff;
            iVar22 = *(int *)(&DAT_000c6a70 + (uVar18 + 1) * 4) -
                     *(int *)(&DAT_000c6a70 + uVar18 * 4);
            local_44 = *(int *)(&DAT_000c6a70 + uVar18 * 4) +
                       (int)((ulonglong)((longlong)iVar22 * (longlong)(int)(uVar14 * 0x100)) >> 0x20
                            ) * 2;
            if (uVar14 != 0) {
              local_44 = (uint)((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(uVar14 * 0x100) *
                                       (longlong)(int)(uVar14 * -0x100 + -0x80000000)) >> 0x20) << 1
                                ) * (longlong)
                                    (iVar22 - (*(int *)(&DAT_000c6a70 + (uVar18 + 2) * 4) -
                                              *(int *)(&DAT_000c6a70 + (uVar18 + 1) * 4))) +
                                ((ulonglong)local_44 << 0x20) >> 0x20);
            }
            if (iVar5 * -0x80000000 < 0) {
              local_44 = (int)((ulonglong)((longlong)(int)local_44 * 0x5a827999) >> 0x20) << 2;
            }
            uVar14 = (iVar5 >> 1) - 1;
          }
          uVar18 = iVar9 << (LZCOUNT(iVar9) - 1U & 0xff);
          uVar19 = (uVar18 & 0x3fffffff) >> 0x17;
          iVar9 = LZCOUNT(iVar9) + 1;
          uVar18 = uVar18 & 0x7fffff;
          iVar5 = *(int *)(&DAT_000c6a70 + (uVar19 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar19 * 4);
          uVar7 = *(int *)(&DAT_000c6a70 + uVar19 * 4) +
                  (int)((ulonglong)((longlong)iVar5 * (longlong)(int)(uVar18 * 0x100)) >> 0x20) * 2;
          if (uVar18 != 0) {
            uVar7 = (uint)((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(int)(uVar18 * 0x100) *
                                  (longlong)(int)(uVar18 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                           (longlong)
                           (iVar5 - (*(int *)(&DAT_000c6a70 + (uVar19 + 2) * 4) -
                                    *(int *)(&DAT_000c6a70 + (uVar19 + 1) * 4))) +
                           ((ulonglong)uVar7 << 0x20) >> 0x20);
          }
          if (iVar9 * -0x80000000 < 0) {
            uVar7 = (int)((ulonglong)((longlong)(int)uVar7 * 0x5a827999) >> 0x20) << 2;
          }
          uVar15 = (iVar9 >> 1) - ((int)uVar15 >> 1);
          if ((int)uVar23 < (int)uVar15) {
            uVar23 = uVar15;
          }
          iVar6 = ((int)((ulonglong)
                         ((longlong)
                          ((int)((ulonglong)
                                 ((longlong)(iVar6 << (uVar14 & 0xff)) * (longlong)(int)local_44) >>
                                0x20) << 2) * (longlong)(int)uVar7) >> 0x20) << 1) >>
                  (uVar23 - uVar15 & 0xff);
          iVar9 = iVar6 >> (uVar23 & 0xff);
        }
      }
      uVar14 = uVar23 * 2;
      uVar18 = uVar14 - 3;
      iVar4 = iVar4 >> (uVar23 - local_58 & 0xff);
      uVar15 = uVar14;
      if (0x1e < (int)uVar14) {
        uVar15 = 0x1f;
      }
      iVar5 = 0x20000000 >> (uVar15 & 0xff);
      iVar4 = (iVar4 >> (uVar23 & 0xff)) +
              ((int)((ulonglong)((longlong)iVar4 * (longlong)iVar6) >> 0x20) * 2 - iVar9);
      if (0x1e < (int)uVar18) {
        uVar18 = 0x1f;
      }
      iVar6 = 0x40000000 >> (uVar18 & 0xff);
      uVar14 = uVar14 + 1;
      if (iVar4 < iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
      uVar15 = LZCOUNT(iVar6) - 1U & ~((int)(LZCOUNT(iVar6) - 1U) >> 0x1f);
      if ((int)uVar14 <= (int)uVar15) {
        uVar15 = uVar14;
      }
      uVar14 = uVar14 - uVar15;
      iVar6 = iVar6 << (uVar15 & 0xff);
      if (uVar14 == 0) {
        if (0 < iVar1) {
          piVar21 = (int *)(iVar11 + 0x14);
          do {
            piVar16 = piVar3 + 1;
            *piVar3 = (int)((ulonglong)((longlong)*piVar3 * (longlong)iVar6) >> 0x20);
            piVar21 = piVar21 + 1;
            *piVar21 = (int)((ulonglong)((longlong)*piVar21 * (longlong)iVar6) >> 0x20);
            piVar3 = piVar16;
          } while (piVar16 != (int *)(iVar2 + iVar10));
        }
        goto LAB_0006ad96;
      }
      if (iVar1 < 1) goto LAB_0006ad96;
      piVar21 = (int *)(iVar11 + 0x14);
      do {
        piVar16 = piVar3 + 1;
        *piVar3 = (int)((ulonglong)((longlong)*piVar3 * (longlong)iVar6) >> 0x20) << (uVar14 & 0xff)
        ;
        piVar21 = piVar21 + 1;
        *piVar21 = (int)((ulonglong)((longlong)*piVar21 * (longlong)iVar6) >> 0x20) <<
                   (uVar14 & 0xff);
        piVar3 = piVar16;
      } while ((int *)(iVar2 + iVar10) != piVar16);
      iVar20 = iVar20 + 1;
      local_7c = local_7c + 1;
    } while (iVar8 != iVar20);
  }
  return;
}
