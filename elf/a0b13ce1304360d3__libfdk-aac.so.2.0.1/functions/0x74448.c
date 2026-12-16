// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_00074494、LAB_000747bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074448
// 地址：0x74448
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00074448(int *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  char cVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  int *local_128;
  char local_120;
  int local_10c [58];

  iVar15 = param_4 + -1;
  if (0 < iVar15) {
    iVar6 = 0;
    bVar2 = false;
    iVar13 = 0;
    piVar19 = param_1;
LAB_00074494:
    do {
      piVar19 = piVar19 + 1;
      if (*piVar19 == 0) {
        if (!bVar2) {
LAB_000747bc:
          iVar12 = iVar13;
          iVar6 = iVar6 + 1;
        }
        else {
          if (*(char *)(param_3 + iVar6) != '\0') {
            iVar6 = iVar6 + 1;
            local_10c[iVar13 + 1] = iVar6;
            iVar12 = iVar13 + 1;
            bVar2 = false;
            iVar13 = iVar12;
            if (iVar15 <= iVar6) break;
            goto LAB_00074494;
          }
LAB_000747c6:
          bVar2 = false;
          local_10c[iVar13 + 1] = iVar6;
          iVar12 = iVar13 + 1;
          iVar6 = iVar6 + 1;
        }
      }
      else {
        if (*(char *)(param_3 + iVar6) == '\0') {
          if (!bVar2) goto LAB_000747bc;
          goto LAB_000747c6;
        }
        if (bVar2) {
          if (local_10c[iVar13] + 3 != iVar6) goto LAB_000747bc;
          iVar6 = local_10c[iVar13] + 4;
          bVar2 = false;
          iVar12 = iVar13 + 1;
          local_10c[iVar13 + 1] = iVar6;
        }
        else {
          bVar2 = true;
          iVar12 = iVar13 + 1;
          local_10c[iVar13 + 1] = iVar6;
          iVar6 = iVar6 + 1;
        }
      }
      iVar13 = iVar12;
    } while (iVar6 < iVar15);
    iVar13 = iVar12;
    if (bVar2) {
      iVar13 = iVar12 + 1;
      local_10c[iVar12 + 1] = param_4;
    }
    if (iVar13 >> 1 != 0) {
      local_128 = local_10c + 1;
      piVar19 = local_128 + (iVar13 >> 1) * 2;
      do {
        iVar6 = *local_128;
        iVar13 = local_128[1];
        if (iVar6 < iVar13) {
          iVar11 = 0;
          iVar12 = 0;
          iVar16 = 0;
          iVar7 = 0;
          pcVar8 = (char *)(iVar6 + 0x497 + param_2);
          piVar17 = (int *)(param_2 + (iVar6 + 0x40000037) * 4);
          do {
            pcVar1 = pcVar8 + 1;
            cVar14 = *pcVar1;
            iVar3 = piVar17[1];
            uVar9 = cVar14 - iVar16;
            uVar20 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
            if (0x1e < (int)uVar20) {
              uVar20 = 0x1f;
            }
            if ((int)uVar9 < 1) {
              iVar21 = iVar3 >> (uVar20 & 0xff);
              iVar10 = iVar7;
            }
            else {
              iVar21 = iVar7 >> (uVar20 & 0xff);
              iVar10 = iVar3;
            }
            if (0 < (int)uVar9) {
              iVar16 = (int)cVar14;
            }
            iVar7 = (iVar10 >> 1) + (iVar21 >> 1);
            uVar9 = iVar7 + 0x3fffffff;
            if (uVar9 < 0x7ffffffe) {
              iVar7 = iVar21 + iVar10;
            }
            if (0x7ffffffd < uVar9) {
              iVar16 = iVar16 + 1;
            }
            if (0x7ffffffd < uVar9) {
              iVar16 = (int)(char)iVar16;
            }
            uVar20 = (char)(pcVar8[0x39] + cVar14) - iVar11;
            iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)piVar17[0x39]) >> 0x20) << 1;
            uVar9 = (uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f);
            if (0x1e < (int)uVar9) {
              uVar9 = 0x1f;
            }
            if ((int)uVar20 < 1) {
              iVar21 = iVar3 >> (uVar9 & 0xff);
            }
            else {
              iVar21 = iVar12 >> (uVar9 & 0xff);
              iVar11 = (int)(char)(pcVar8[0x39] + cVar14);
              iVar12 = iVar3;
            }
            iVar3 = (iVar12 >> 1) + (iVar21 >> 1);
            if (iVar3 + 0x3fffffffU < 0x7ffffffe) {
              iVar12 = iVar21 + iVar12;
            }
            else {
              iVar11 = (int)(char)((char)iVar11 + '\x01');
              iVar12 = iVar3;
            }
            pcVar8 = pcVar1;
            piVar17 = piVar17 + 1;
          } while ((char *)(param_2 + 0x497 + iVar13) != pcVar1);
          cVar14 = (char)iVar16;
          local_120 = (char)iVar11 + '\x01';
        }
        else {
          cVar14 = '\0';
          iVar12 = 0;
          iVar7 = 0;
          local_120 = '\x01';
        }
        iVar11 = LZCOUNT(iVar7);
        if ((int)(0x16U - iVar11) < 0) {
          uVar9 = iVar7 << (iVar11 - 0x16U & 0xff);
        }
        else {
          uVar9 = iVar7 >> (0x16U - iVar11 & 0xff);
        }
        iVar16 = (int)((uVar9 & 0x1ff) - 1) >> 1;
        iVar7 = iVar12 >> 1;
        if (iVar16 == -1) {
          iVar16 = iVar7;
        }
        else {
          iVar16 = (int)((ulonglong)
                         ((longlong)iVar12 * (longlong)*(short *)(&DAT_000c0948 + iVar16 * 2)) >>
                        0x10);
        }
        cVar14 = ((local_120 + (char)iVar11) - cVar14) - (char)(LZCOUNT(iVar16) - 1U);
        if (iVar6 < iVar13) {
          iVar3 = 0;
          iVar11 = 0;
          pcVar8 = (char *)(iVar6 + 0x4cf + param_2);
          piVar17 = param_1 + iVar6;
          piVar22 = (int *)(param_2 + (iVar6 + 0x4000006f) * 4);
          iVar21 = iVar6;
          do {
            iVar10 = *piVar17;
            if (iVar21 < iVar15) {
              iVar4 = piVar17[1];
              if (iVar10 < iVar4) {
                iVar10 = iVar4;
              }
            }
            iVar21 = iVar21 + 1;
            iVar4 = (int)((ulonglong)
                          ((longlong)iVar10 * (longlong)(iVar16 << (LZCOUNT(iVar16) - 1U & 0xff)))
                         >> 0x20) << 1;
            uVar20 = (int)cVar14 - (int)pcVar8[1];
            iVar10 = (int)((ulonglong)((longlong)(0x7fffffff - iVar10) * (longlong)piVar22[1]) >>
                          0x20) << 1;
            uVar9 = (uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f);
            if (0x1e < (int)uVar9) {
              uVar9 = 0x1f;
            }
            if ((int)uVar20 < 1) {
              iVar5 = iVar4 >> (uVar9 & 0xff);
              cVar18 = pcVar8[1];
              iVar4 = iVar10;
            }
            else {
              iVar5 = iVar10 >> (uVar9 & 0xff);
              cVar18 = cVar14;
            }
            iVar10 = (iVar4 >> 1) + (iVar5 >> 1);
            if (iVar10 + 0x3fffffffU < 0x7ffffffe) {
              iVar10 = iVar5 + iVar4;
            }
            else {
              cVar18 = cVar18 + '\x01';
            }
            pcVar8[1] = cVar18;
            piVar22[1] = iVar10;
            iVar4 = (int)((ulonglong)((longlong)iVar10 * (longlong)piVar22[-0x37]) >> 0x20) << 1;
            iVar10 = (int)(char)(pcVar8[1] + pcVar8[-0x37]);
            uVar20 = iVar10 - iVar3;
            uVar9 = (uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f);
            if (0x1e < (int)uVar9) {
              uVar9 = 0x1f;
            }
            if ((int)uVar20 < 1) {
              iVar5 = iVar4 >> (uVar9 & 0xff);
            }
            else {
              iVar5 = iVar11 >> (uVar9 & 0xff);
              iVar3 = iVar10;
              iVar11 = iVar4;
            }
            iVar10 = (iVar11 >> 1) + (iVar5 >> 1);
            if (iVar10 + 0x3fffffffU < 0x7ffffffe) {
              iVar11 = iVar5 + iVar11;
            }
            else {
              iVar3 = (int)(char)((char)iVar3 + '\x01');
              iVar11 = iVar10;
            }
            pcVar8 = pcVar8 + 1;
            piVar17 = piVar17 + 1;
            piVar22 = piVar22 + 1;
          } while (iVar13 != iVar21);
          cVar14 = (char)iVar3;
        }
        else {
          cVar14 = '\0';
          iVar11 = 0;
        }
        iVar16 = LZCOUNT(iVar11);
        if ((int)(0x16U - iVar16) < 0) {
          uVar9 = iVar11 << (iVar16 - 0x16U & 0xff);
        }
        else {
          uVar9 = iVar11 >> (0x16U - iVar16 & 0xff);
        }
        iVar11 = (int)((uVar9 & 0x1ff) - 1) >> 1;
        if (iVar11 != -1) {
          iVar7 = (int)((ulonglong)
                        ((longlong)iVar12 * (longlong)*(short *)(&DAT_000c0948 + iVar11 * 2)) >>
                       0x10);
        }
        if (iVar6 < iVar13) {
          pcVar8 = (char *)(iVar6 + 0x4cf + param_2);
          piVar17 = (int *)(param_2 + (iVar6 + 0x4000006f) * 4);
          do {
            piVar17 = piVar17 + 1;
            *piVar17 = (int)((ulonglong)
                             ((longlong)*piVar17 * (longlong)(iVar7 << (LZCOUNT(iVar7) - 1U & 0xff))
                             ) >> 0x20) << 1;
            pcVar8 = pcVar8 + 1;
            *pcVar8 = *pcVar8 + ((local_120 + ((char)iVar16 - cVar14)) - (char)(LZCOUNT(iVar7) - 1U)
                                );
          } while ((char *)(param_2 + 0x4cf + iVar13) != pcVar8);
        }
        local_128 = local_128 + 2;
      } while (piVar19 != local_128);
    }
  }
  return;
}
