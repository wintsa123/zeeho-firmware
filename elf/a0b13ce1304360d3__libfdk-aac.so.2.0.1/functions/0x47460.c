// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000c6a70、LAB_000475a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047460
// 地址：0x47460
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00047460(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar12;
  int *piVar11;
  short *psVar13;
  int iVar14;
  uint *puVar16;
  uint *puVar15;
  short sVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int *local_84;
  int local_80;
  int *local_74;
  int *local_6c;
  undefined4 *local_54;

  if (0 < param_3) {
    local_54 = (undefined4 *)(param_2 + -4);
    local_6c = param_1;
    do {
      local_54 = local_54 + 1;
      piVar21 = (int *)*local_54;
      piVar5 = local_6c + 1;
      iVar8 = *local_6c;
      uVar1 = piVar21[2];
      iVar6 = *piVar21;
      iVar2 = piVar21[1];
      if (0 < iVar6) {
        piVar19 = piVar21 + 6;
        local_80 = 0;
        uVar7 = uVar1 & ~((int)uVar1 >> 0x1f);
        local_84 = (int *)(iVar8 + 0x1dd0);
        do {
          if (0 < (int)uVar1) {
            local_74 = local_84;
            piVar11 = piVar19;
            do {
              iVar14 = *piVar11;
              piVar11 = piVar11 + 1;
              if (iVar14 < *piVar11) {
                iVar3 = 0;
                puVar15 = (uint *)(piVar21[0x20c] + iVar14 * 4);
                do {
                  puVar16 = puVar15 + 1;
                  uVar9 = *puVar15;
                  iVar14 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
                  if (uVar9 == 0) {
                    uVar20 = 0xf;
                    uVar10 = 0x7fffffff;
                  }
                  else {
                    iVar4 = LZCOUNT(iVar14) + 1;
                    uVar9 = iVar14 << (LZCOUNT(iVar14) - 1U & 0xff);
                    uVar18 = (uVar9 & 0x3fffffff) >> 0x17;
                    uVar9 = uVar9 & 0x7fffff;
                    uVar20 = (iVar4 >> 1) - 1;
                    iVar22 = *(int *)(&DAT_000c6a70 + (uVar18 + 1) * 4) -
                             *(int *)(&DAT_000c6a70 + uVar18 * 4);
                    uVar10 = *(int *)(&DAT_000c6a70 + uVar18 * 4) +
                             (int)((ulonglong)((longlong)iVar22 * (longlong)(int)(uVar9 * 0x100)) >>
                                  0x20) * 2;
                    if (uVar9 != 0) {
                      uVar10 = (uint)((longlong)
                                      ((int)((ulonglong)
                                             ((longlong)(int)(uVar9 * 0x100) *
                                             (longlong)(int)(uVar9 * -0x100 + -0x80000000)) >> 0x20)
                                      << 1) * (longlong)
                                              (iVar22 - (*(int *)(&DAT_000c6a70 + (uVar18 + 2) * 4)
                                                        - *(int *)(&DAT_000c6a70 + (uVar18 + 1) * 4)
                                                        )) + ((ulonglong)uVar10 << 0x20) >> 0x20);
                    }
                    if (iVar4 * -0x80000000 < 0) {
                      uVar10 = (int)((ulonglong)((longlong)(int)uVar10 * 0x5a827999) >> 0x20) << 2;
                    }
                  }
                  iVar3 = iVar3 + (((int)((ulonglong)
                                          ((longlong)(iVar14 << (uVar20 & 0xff)) *
                                          (longlong)(int)uVar10) >> 0x20) << 2) >> 6);
                  puVar15 = puVar16;
                } while (puVar16 != (uint *)(piVar21[0x20c] + *piVar11 * 4));
                if (iVar3 < 1) goto LAB_000475a8;
                sVar17 = -0x8000;
                psVar13 = (short *)&DAT_000b9b4c;
                iVar4 = -0x80000000 - (iVar3 << (LZCOUNT(iVar3) - 1U & 0xff));
                uVar9 = 1 - LZCOUNT(iVar3);
                uVar10 = 0;
                iVar14 = iVar4;
                while( true ) {
                  psVar13 = psVar13 + 1;
                  uVar10 = (uint)((uint6)((int6)iVar14 * (int6)sVar17 + (int6)(int)uVar10 * 0x10000)
                                 >> 0x10);
                  if (psVar13 == (short *)&DAT_000b9b60) break;
                  sVar17 = *psVar13;
                  iVar14 = (int)((ulonglong)((longlong)iVar14 * (longlong)iVar4) >> 0x20) << 1;
                }
                iVar14 = (int)((longlong)(int)uVar10 * 0x71547653 + ((ulonglong)uVar10 << 0x20) >>
                              0x20);
                if (uVar9 == 0) {
                  uVar9 = 5;
LAB_00047690:
                  iVar14 = iVar14 >> (uVar9 & 0xff);
                }
                else {
                  if ((int)uVar9 < 0) {
                    uVar10 = ~uVar9;
                  }
                  else {
                    uVar10 = uVar9;
                  }
                  iVar3 = LZCOUNT(uVar10);
                  iVar14 = (iVar14 >> (0x20U - iVar3 & 0xff)) + (uVar9 << (iVar3 - 2U & 0xff));
                  if ((int)(0x1bU - iVar3) < 1) {
                    uVar9 = iVar3 - 0x1b;
                    goto LAB_00047690;
                  }
                  iVar14 = iVar14 << (0x1bU - iVar3 & 0xff);
                }
              }
              else {
LAB_000475a8:
                iVar14 = -0x80000000;
              }
              *local_74 = iVar14;
              local_74 = local_74 + 1;
            } while (piVar11 != piVar19 + uVar1);
          }
          if ((int)uVar7 < iVar2) {
            piVar11 = (int *)(iVar8 + 0x1dd0) + uVar7 + local_80;
            do {
              piVar12 = piVar11 + 1;
              *piVar11 = -0x80000000;
              piVar11 = piVar12;
            } while (piVar12 != local_84 + iVar2);
          }
          local_84 = local_84 + iVar2;
          local_80 = local_80 + iVar2;
          piVar19 = piVar19 + iVar2;
        } while (local_80 < iVar6);
      }
      local_6c = piVar5;
    } while (piVar5 != param_1 + param_3);
  }
  return;
}
