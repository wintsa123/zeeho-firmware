// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_00030eea、LAB_000309f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003098c
// 地址：0x3098c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0003098c(int param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6,
                 int *param_7,int *param_8,int *param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int local_107c;
  int local_1078;
  int local_1074;
  int *local_1070;
  int *local_106c;
  uint local_1068;
  uint local_1060;
  uint local_105c;
  uint local_1058;
  int local_1054;
  int local_1050;
  int local_1030 [2];
  int aiStack_1028 [1025];

  if ((param_7[1] == -1) || (*param_7 == -1)) {
    local_1070 = (int *)param_4[1];
    uVar9 = param_5 - (int)local_1070;
    uVar11 = uVar9 * 3;
    uVar3 = uVar9 & ~((int)uVar9 >> 0x20);
    if ((int)uVar9 < 0) {
      uVar3 = uVar9 + 3;
    }
    uVar18 = uVar11 & ~((int)uVar11 >> 0x20);
    if ((int)uVar11 < 0) {
      uVar18 = uVar11 + 3;
    }
    iVar13 = (int)uVar9 / 2;
    iVar22 = (int)uVar3 >> 2;
    local_1078 = iVar13 + (int)local_1070;
    local_1074 = iVar22 + (int)local_1070;
    local_107c = ((int)uVar18 >> 2) + (int)local_1070;
    iVar20 = ((int)uVar18 >> 2) - iVar13;
    iVar13 = iVar13 - iVar22;
    if ((int)local_1070 < local_1074) goto LAB_00030eea;
LAB_000309f4:
    uVar11 = 0;
    if (local_1074 < local_1078) goto LAB_00030a00;
LAB_00030f3a:
    uVar3 = 0;
    if (local_107c <= local_1078) goto LAB_00030f46;
LAB_00030a54:
    iVar2 = 0;
    piVar4 = (int *)(param_1 + local_1078 * 4);
    piVar15 = (int *)(param_1 + local_107c * 4);
    piVar6 = piVar4;
    do {
      piVar10 = piVar6 + 1;
      iVar8 = *piVar6;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar2 < iVar8) {
        iVar2 = iVar8;
      }
      piVar6 = piVar10;
    } while (piVar10 != piVar15);
    uVar9 = 0;
    if (iVar2 != 0) {
      uVar9 = LZCOUNT(iVar2) - 1;
    }
    piVar6 = local_1030 + local_1078 + 1;
    do {
      piVar10 = piVar4 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar4 << (uVar9 & 0xff);
      piVar4 = piVar10;
    } while (piVar10 != piVar15);
    if (local_107c < param_5) goto LAB_00030ab2;
LAB_00030f56:
    uVar18 = 0;
  }
  else {
    local_1074 = *param_4;
    local_1070 = (int *)param_4[1];
    iVar22 = local_1074 - (int)local_1070;
    iVar20 = (param_5 - local_1074) / 3;
    local_1078 = local_1074 + iVar20;
    local_107c = iVar20 + local_1078;
    iVar13 = iVar20;
    if (local_1074 <= (int)local_1070) goto LAB_000309f4;
LAB_00030eea:
    piVar15 = (int *)(param_1 + local_1074 * 4);
    piVar6 = (int *)(param_1 + (int)local_1070 * 4);
    iVar2 = 0;
    piVar4 = piVar6;
    do {
      piVar10 = piVar4 + 1;
      iVar8 = *piVar4;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar2 < iVar8) {
        iVar2 = iVar8;
      }
      piVar4 = piVar10;
    } while (piVar10 != piVar15);
    uVar11 = 0;
    if (iVar2 != 0) {
      uVar11 = LZCOUNT(iVar2) - 1;
    }
    piVar4 = local_1030 + (int)local_1070 + 1;
    do {
      piVar10 = piVar6 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = *piVar6 << (uVar11 & 0xff);
      piVar6 = piVar10;
    } while (piVar10 != piVar15);
    if (local_1078 <= local_1074) goto LAB_00030f3a;
LAB_00030a00:
    iVar2 = 0;
    piVar4 = (int *)(param_1 + local_1074 * 4);
    piVar15 = (int *)(param_1 + local_1078 * 4);
    piVar6 = piVar4;
    do {
      piVar10 = piVar6 + 1;
      iVar8 = *piVar6;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar2 < iVar8) {
        iVar2 = iVar8;
      }
      piVar6 = piVar10;
    } while (piVar10 != piVar15);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = LZCOUNT(iVar2) - 1;
    }
    piVar6 = local_1030 + local_1074 + 1;
    do {
      piVar10 = piVar4 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar4 << (uVar3 & 0xff);
      piVar4 = piVar10;
    } while (piVar10 != piVar15);
    if (local_1078 < local_107c) goto LAB_00030a54;
LAB_00030f46:
    uVar9 = 0;
    if (param_5 <= local_107c) goto LAB_00030f56;
LAB_00030ab2:
    iVar2 = 0;
    piVar15 = (int *)(param_1 + param_5 * 4);
    piVar4 = (int *)(param_1 + local_107c * 4);
    piVar6 = piVar4;
    do {
      piVar10 = piVar6 + 1;
      iVar8 = *piVar6;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar2 < iVar8) {
        iVar2 = iVar8;
      }
      piVar6 = piVar10;
    } while (piVar10 != piVar15);
    uVar18 = 0;
    if (iVar2 != 0) {
      uVar18 = LZCOUNT(iVar2) - 1;
    }
    piVar6 = local_1030 + local_107c + 1;
    do {
      piVar10 = piVar4 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar4 << (uVar18 & 0xff);
      piVar4 = piVar10;
    } while (piVar10 != piVar15);
  }
  uVar5 = 1;
  if (2 < iVar22) {
    do {
      uVar5 = uVar5 + 1;
    } while (1 << (uVar5 & 0xff) < iVar22);
  }
  uVar17 = 1;
  if (2 < iVar13) {
    do {
      uVar17 = uVar17 + 1;
    } while (1 << (uVar17 & 0xff) < iVar13);
  }
  uVar16 = 1;
  if (2 < iVar20) {
    do {
      uVar16 = uVar16 + 1;
    } while (1 << (uVar16 & 0xff) < iVar20);
  }
  uVar23 = 1;
  if (2 < param_5 - local_107c) {
    do {
      uVar23 = uVar23 + 1;
    } while (1 << (uVar23 & 0xff) < param_5 - local_107c);
  }
  if ((int)local_1070 < local_1074) {
    iVar13 = 0;
    piVar4 = aiStack_1028 + (int)local_1070 + 0x3fffffff;
    do {
      piVar4 = piVar4 + 1;
      iVar13 = iVar13 + (((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) << 1) >>
                        (uVar5 & 0xff));
    } while (piVar4 != local_1030 + local_1074 + 1);
  }
  else {
    iVar13 = 0;
  }
  if (local_1074 < local_1078) {
    uVar21 = 0;
    piVar4 = aiStack_1028 + local_1074 + 0x3fffffff;
    do {
      piVar4 = piVar4 + 1;
      uVar21 = uVar21 + (((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) << 1) >>
                        (uVar17 & 0xff));
    } while (piVar4 != local_1030 + local_1078 + 1);
    if (local_1078 < local_107c) goto LAB_00030be6;
LAB_000313a0:
    local_1068 = 0;
    local_106c = (int *)uVar21;
  }
  else {
    uVar21 = 0;
    if (local_107c <= local_1078) goto LAB_000313a0;
LAB_00030be6:
    piVar4 = aiStack_1028 + local_1078 + 0x3fffffff;
    local_1068 = 0;
    do {
      piVar4 = piVar4 + 1;
      local_1068 = local_1068 +
                   (((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) << 1) >>
                   (uVar16 & 0xff));
    } while (piVar4 != local_1030 + local_107c + 1);
    local_106c = (int *)(local_1068 | uVar21);
  }
  if (local_107c < param_5) {
    piVar4 = aiStack_1028 + local_107c + 0x3fffffff;
    uVar19 = 0;
    do {
      piVar4 = piVar4 + 1;
      uVar19 = uVar19 + (((int)((ulonglong)((longlong)*piVar4 * (longlong)*piVar4) >> 0x20) << 1) >>
                        (uVar23 & 0xff));
    } while (piVar4 != local_1030 + param_5 + 1);
    local_106c = (int *)((uint)local_106c | uVar19);
  }
  else {
    uVar19 = 0;
  }
  if (iVar13 == 0) goto LAB_00030c70;
  local_1058 = uVar5 + uVar11 * -2;
  if ((int)local_1058 < 0) {
    uVar11 = -local_1058;
    if (0x1e < (int)uVar11) {
      uVar11 = 0x1f;
    }
    if (iVar13 >> (uVar11 & 0xff) < 9) goto LAB_0003128c;
LAB_00030f86:
    uVar14 = LZCOUNT(iVar13) + 1;
    uVar11 = iVar13 << (LZCOUNT(iVar13) - 1U & 0xff);
    uVar7 = (uVar11 & 0x3fffffff) >> 0x17;
    uVar11 = uVar11 & 0x7fffff;
    iVar22 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar7 * 4);
    uVar12 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
             (int)((ulonglong)((longlong)iVar22 * (longlong)(int)(uVar11 * 0x100)) >> 0x20) * 2;
    if (uVar11 != 0) {
      uVar12 = (uint)((longlong)
                      ((int)((ulonglong)
                             ((longlong)(int)(uVar11 * 0x100) *
                             (longlong)(int)(uVar11 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                      (longlong)
                      (iVar22 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                      ((ulonglong)uVar12 << 0x20) >> 0x20);
    }
    if ((int)(uVar14 * -0x80000000) < 0) {
      uVar12 = (int)((ulonglong)((longlong)(int)uVar12 * 0x5a827999) >> 0x20) << 2;
    }
    local_1058 = (uVar14 & 0xfffffffe) - 1;
    local_1060 = (int)((ulonglong)((longlong)(int)uVar12 * (longlong)(int)uVar12) >> 0x20) << 1;
  }
  else {
    uVar11 = local_1058;
    if (0x1e < (int)local_1058) {
      uVar11 = 0x1f;
    }
    if (8 >> (uVar11 & 0xff) < iVar13) goto LAB_00030f86;
LAB_0003128c:
    local_1058 = local_1058 + 0x1b;
    local_1060 = 0x7fffffff;
  }
  iVar13 = (int)((ulonglong)((longlong)iVar13 * (longlong)(int)local_1060) >> 0x20) << 1;
  if ((int)local_1058 < 1) {
    iVar13 = iVar13 >> (-local_1058 & 0xff);
  }
  else {
    iVar13 = iVar13 << (local_1058 & 0xff);
  }
  *param_8 = iVar13;
  if (param_2 == 0) {
    if (0 < param_6) {
      piVar4 = local_1030 + local_1074;
      iVar22 = 3;
      iVar13 = 1;
      do {
        if (iVar22 <= param_6 + 3) {
          if ((int)local_1070 < local_1074 - iVar13) {
            iVar20 = 0;
            piVar15 = aiStack_1028 + (int)local_1070 + 0x3fffffff + iVar13;
            piVar6 = aiStack_1028 + (int)local_1070 + 0x3fffffff;
            do {
              piVar6 = piVar6 + 1;
              piVar15 = piVar15 + 1;
              iVar20 = iVar20 + (((int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar15) >> 0x20)
                                 << 1) >> (uVar5 & 0xff));
            } while (piVar6 != piVar4);
          }
          else {
            iVar20 = 0;
          }
          uVar11 = local_1060;
          if ((int)local_1058 < 1) {
            uVar11 = -local_1058;
          }
          iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)(int)local_1060) >> 0x20) << 1;
          if ((int)local_1058 < 1) {
            iVar20 = iVar20 >> (uVar11 & 0xff);
          }
          else {
            iVar20 = iVar20 << (local_1058 & 0xff);
          }
          param_8[iVar13] =
               (int)((ulonglong)((longlong)iVar20 * (longlong)param_3[iVar22 + 0x10]) >> 0x20) << 1;
        }
        iVar13 = iVar13 + 1;
        iVar22 = iVar22 + 3;
        piVar4 = piVar4 + -1;
      } while (iVar13 != param_6 + 1);
    }
  }
  else if (0 < param_6) {
    piVar6 = local_1030 + local_1074;
    piVar4 = param_3 + 0x10;
    iVar13 = 1;
    do {
      uVar11 = local_1074 - iVar13;
      if ((int)local_1070 < (int)uVar11) {
        iVar22 = 0;
        piVar10 = (int *)((((int)aiStack_1028 + ((int)local_1070 + local_1074) * 2) * 2 + -8) -
                         (int)piVar6);
        piVar15 = aiStack_1028 + (int)local_1070 + 0x3fffffff;
        do {
          piVar15 = piVar15 + 1;
          piVar10 = piVar10 + 1;
          uVar11 = ((int)((ulonglong)((longlong)*piVar15 * (longlong)*piVar10) >> 0x20) << 1) >>
                   (uVar5 & 0xff);
          iVar22 = iVar22 + uVar11;
        } while (piVar6 != piVar15);
      }
      else {
        iVar22 = 0;
      }
      iVar13 = iVar13 + 1;
      if ((int)local_1058 < 1) {
        uVar11 = -local_1058;
      }
      iVar22 = (int)((ulonglong)((longlong)iVar22 * (longlong)(int)local_1060) >> 0x20) << 1;
      piVar6 = piVar6 + -1;
      if ((int)local_1058 < 1) {
        iVar22 = iVar22 >> (uVar11 & 0xff);
      }
      else {
        iVar22 = iVar22 << (local_1058 & 0xff);
      }
      piVar4 = piVar4 + 1;
      param_8 = param_8 + 1;
      *param_8 = (int)((ulonglong)((longlong)iVar22 * (longlong)*piVar4) >> 0x20) << 1;
    } while (iVar13 != param_6 + 1);
  }
LAB_00030c70:
  if (local_106c == (int *)0x0) {
    return;
  }
  if (uVar21 == 0) {
    uVar11 = 0;
    local_1058 = 0;
  }
  else {
    uVar11 = uVar17 + uVar3 * -2;
    if ((int)uVar11 < 0) {
      uVar3 = -uVar11;
      iVar13 = 8;
      if (0x1e < (int)uVar3) {
        uVar3 = 0x1f;
      }
      uVar3 = (int)uVar21 >> (uVar3 & 0xff);
    }
    else {
      uVar3 = uVar11;
      if (0x1e < (int)uVar11) {
        uVar3 = 0x1f;
      }
      iVar13 = 8 >> (uVar3 & 0xff);
      uVar3 = uVar21;
    }
    if (iVar13 < (int)uVar3) {
      uVar11 = LZCOUNT(uVar21) + 1;
      uVar3 = uVar21 << (LZCOUNT(uVar21) - 1U & 0xff);
      uVar7 = (uVar3 & 0x3fffffff) >> 0x17;
      uVar3 = uVar3 & 0x7fffff;
      iVar13 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar7 * 4);
      uVar5 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
              (int)((ulonglong)((longlong)iVar13 * (longlong)(int)(uVar3 * 0x100)) >> 0x20) * 2;
      if (uVar3 != 0) {
        uVar5 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar3 * 0x100) *
                              (longlong)(int)(uVar3 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar13 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                 *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                       ((ulonglong)uVar5 << 0x20) >> 0x20);
      }
      if ((int)(uVar11 * -0x80000000) < 0) {
        uVar5 = (int)((ulonglong)((longlong)(int)uVar5 * 0x5a827999) >> 0x20) << 2;
      }
      uVar11 = uVar11 & 0xfffffffe;
      local_1058 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar5) >> 0x20) << 1;
    }
    else {
      uVar11 = uVar11 + 0x1c;
      local_1058 = 0x7fffffff;
    }
    uVar11 = uVar11 - 2;
  }
  if (local_1068 == 0) {
    uVar3 = 0;
    local_1054 = 0;
  }
  else {
    uVar3 = uVar16 + uVar9 * -2;
    if ((int)uVar3 < 0) {
      uVar9 = -uVar3;
      iVar13 = 8;
      if (0x1e < (int)uVar9) {
        uVar9 = 0x1f;
      }
      uVar9 = (int)local_1068 >> (uVar9 & 0xff);
    }
    else {
      uVar9 = uVar3;
      if (0x1e < (int)uVar3) {
        uVar9 = 0x1f;
      }
      iVar13 = 8 >> (uVar9 & 0xff);
      uVar9 = local_1068;
    }
    if (iVar13 < (int)uVar9) {
      uVar9 = local_1068 << (LZCOUNT(local_1068) - 1U & 0xff);
      uVar3 = LZCOUNT(local_1068) + 1;
      uVar7 = (uVar9 & 0x3fffffff) >> 0x17;
      uVar9 = uVar9 & 0x7fffff;
      iVar13 = *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar7 * 4);
      uVar5 = *(int *)(&DAT_000c6a70 + uVar7 * 4) +
              (int)((ulonglong)((longlong)iVar13 * (longlong)(int)(uVar9 * 0x100)) >> 0x20) * 2;
      if (uVar9 != 0) {
        uVar5 = (uint)((longlong)
                       ((int)((ulonglong)
                              ((longlong)(int)(uVar9 * 0x100) *
                              (longlong)(int)(uVar9 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                       (longlong)
                       (iVar13 - (*(int *)(&DAT_000c6a70 + (uVar7 + 2) * 4) -
                                 *(int *)(&DAT_000c6a70 + (uVar7 + 1) * 4))) +
                       ((ulonglong)uVar5 << 0x20) >> 0x20);
      }
      if ((int)(uVar3 * -0x80000000) < 0) {
        uVar5 = (int)((ulonglong)((longlong)(int)uVar5 * 0x5a827999) >> 0x20) << 2;
      }
      uVar3 = uVar3 & 0xfffffffe;
      local_1054 = (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar5) >> 0x20) << 1;
    }
    else {
      uVar3 = uVar3 + 0x1c;
      local_1054 = 0x7fffffff;
    }
    uVar3 = uVar3 - 2;
  }
  if (uVar19 == 0) {
    local_105c = 0;
    local_1050 = 0;
  }
  else {
    local_105c = uVar23 + uVar18 * -2;
    if ((int)local_105c < 0) {
      uVar9 = -local_105c;
      iVar13 = 8;
      if (0x1e < (int)uVar9) {
        uVar9 = 0x1f;
      }
      uVar9 = (int)uVar19 >> (uVar9 & 0xff);
    }
    else {
      uVar9 = local_105c;
      if (0x1e < (int)local_105c) {
        uVar9 = 0x1f;
      }
      iVar13 = 8 >> (uVar9 & 0xff);
      uVar9 = uVar19;
    }
    if (iVar13 < (int)uVar9) {
      local_105c = LZCOUNT(uVar19) + 1;
      uVar9 = uVar19 << (LZCOUNT(uVar19) - 1U & 0xff);
      uVar5 = (uVar9 & 0x3fffffff) >> 0x17;
      uVar9 = uVar9 & 0x7fffff;
      iVar13 = *(int *)(&DAT_000c6a70 + (uVar5 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar5 * 4);
      uVar18 = *(int *)(&DAT_000c6a70 + uVar5 * 4) +
               (int)((ulonglong)((longlong)iVar13 * (longlong)(int)(uVar9 * 0x100)) >> 0x20) * 2;
      if (uVar9 != 0) {
        uVar18 = (uint)((longlong)
                        ((int)((ulonglong)
                               ((longlong)(int)(uVar9 * 0x100) *
                               (longlong)(int)(uVar9 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                        (longlong)
                        (iVar13 - (*(int *)(&DAT_000c6a70 + (uVar5 + 2) * 4) -
                                  *(int *)(&DAT_000c6a70 + (uVar5 + 1) * 4))) +
                        ((ulonglong)uVar18 << 0x20) >> 0x20);
      }
      if ((local_105c & 1) != 0) {
        uVar18 = (int)((ulonglong)((longlong)(int)uVar18 * 0x5a827999) >> 0x20) << 2;
      }
      local_105c = local_105c & 0xfffffffe;
      local_1050 = (int)((ulonglong)((longlong)(int)uVar18 * (longlong)(int)uVar18) >> 0x20) << 1;
    }
    else {
      local_105c = local_105c + 0x1c;
      local_1050 = 0x7fffffff;
    }
    local_105c = local_105c - 2;
  }
  iVar13 = (int)((ulonglong)((longlong)(int)uVar21 * (longlong)(int)local_1058) >> 0x20) << 1;
  if ((int)uVar11 < 1) {
    iVar13 = iVar13 >> (-uVar11 & 0xff);
  }
  else {
    iVar13 = iVar13 << (uVar11 & 0xff);
  }
  iVar22 = (int)((ulonglong)((longlong)(int)local_1068 * (longlong)local_1054) >> 0x20) << 1;
  if ((int)uVar3 < 1) {
    iVar22 = iVar22 >> (-uVar3 & 0xff);
  }
  else {
    iVar22 = iVar22 << (uVar3 & 0xff);
  }
  iVar20 = (int)((ulonglong)((longlong)(int)uVar19 * (longlong)local_1050) >> 0x20) << 1;
  if ((int)local_105c < 1) {
    iVar20 = iVar20 >> (-local_105c & 0xff);
  }
  else {
    iVar20 = iVar20 << (local_105c & 0xff);
  }
  *param_9 = iVar22 + iVar13 + iVar20;
  if (0 < param_6) {
    piVar15 = local_1030 + local_1078;
    piVar4 = local_1030 + param_5;
    iVar13 = 1;
    piVar6 = aiStack_1028 + local_1078;
    local_1070 = param_9;
    local_106c = param_3;
    do {
      if (local_1074 < local_1078 - iVar13) {
        iVar22 = 0;
        piVar1 = piVar6 + (local_1074 - local_1078);
        piVar10 = aiStack_1028 + local_1074 + 0x3fffffff;
        do {
          piVar10 = piVar10 + 1;
          piVar1 = piVar1 + 1;
          iVar22 = iVar22 + (((int)((ulonglong)((longlong)*piVar10 * (longlong)*piVar1) >> 0x20) <<
                             1) >> (uVar17 & 0xff));
        } while (piVar15 != piVar10);
      }
      else {
        iVar22 = 0;
      }
      iVar22 = (int)((ulonglong)((longlong)iVar22 * (longlong)(int)local_1058) >> 0x20) << 1;
      if ((int)uVar11 < 1) {
        iVar22 = iVar22 >> (-uVar11 & 0xff);
      }
      else {
        iVar22 = iVar22 << (uVar11 & 0xff);
      }
      if (local_1078 < local_107c - iVar13) {
        iVar20 = 0;
        piVar10 = aiStack_1028 + local_1078 + 0x3fffffff;
        piVar1 = piVar6;
        do {
          piVar10 = piVar10 + 1;
          piVar1 = piVar1 + 1;
          iVar20 = iVar20 + (((int)((ulonglong)((longlong)*piVar10 * (longlong)*piVar1) >> 0x20) <<
                             1) >> (uVar16 & 0xff));
        } while (piVar15 + (local_107c - local_1078) != piVar10);
      }
      else {
        iVar20 = 0;
      }
      iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)local_1054) >> 0x20) << 1;
      if ((int)uVar3 < 1) {
        iVar20 = iVar20 >> (-uVar3 & 0xff);
      }
      else {
        iVar20 = iVar20 << (uVar3 & 0xff);
      }
      if (local_107c < param_5 - iVar13) {
        piVar1 = piVar6 + (local_107c - local_1078);
        iVar2 = 0;
        piVar10 = aiStack_1028 + local_107c + 0x3fffffff;
        do {
          piVar10 = piVar10 + 1;
          piVar1 = piVar1 + 1;
          iVar2 = iVar2 + (((int)((ulonglong)((longlong)*piVar10 * (longlong)*piVar1) >> 0x20) << 1)
                          >> (uVar23 & 0xff));
        } while (piVar4 != piVar10);
      }
      else {
        iVar2 = 0;
      }
      iVar13 = iVar13 + 1;
      iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)local_1050) >> 0x20) << 1;
      piVar4 = piVar4 + -1;
      piVar6 = piVar6 + 1;
      piVar15 = piVar15 + -1;
      if ((int)local_105c < 1) {
        iVar2 = iVar2 >> (-local_105c & 0xff);
      }
      else {
        iVar2 = iVar2 << (local_105c & 0xff);
      }
      local_106c = local_106c + 1;
      local_1070 = local_1070 + 1;
      *local_1070 = (int)((ulonglong)((longlong)(iVar22 + iVar20 + iVar2) * (longlong)*local_106c)
                         >> 0x20) << 1;
    } while (param_6 + 1 != iVar13);
  }
  return;
}
