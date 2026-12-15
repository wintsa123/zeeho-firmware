// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0，操作全局量 DAT_00038584、LAB_00012c66，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012b3c
// 地址：0x12b3c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
FUN_00012b3c(int param_1,int param_2,int *param_3,int param_4,int *param_5,uint *param_6,int param_7
            ,int param_8,int param_9,int param_10)

{
  short sVar1;
  int iVar2;
  short *psVar4;
  short *psVar3;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  uint uVar17;
  uint local_58;
  int local_54;
  uint local_50;
  int local_40;

  psVar11 = *(short **)(param_1 + 0x18);
  psVar8 = psVar11 + param_8;
  if (param_10 * ((int)psVar11[param_8] - (int)psVar8[-1]) < 9) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x24);
  uVar17 = 0;
  local_54 = 0;
  local_50 = 0;
  local_58 = 0;
  local_40 = 0;
  do {
    if (0 < param_8) {
      iVar16 = 0;
      psVar15 = psVar11;
      do {
        while( true ) {
          sVar1 = *psVar15;
          psVar15 = psVar15 + 1;
          uVar7 = param_10 * ((int)*psVar15 - (int)sVar1);
          if ((int)uVar7 < 9) break;
          iVar14 = 0;
          iVar13 = 0;
          iVar12 = 0;
          iVar2 = param_10 * sVar1 + local_54;
          psVar3 = (short *)(param_2 + iVar2 * 2);
          do {
            psVar4 = psVar3 + 1;
            iVar10 = (int)(short)((int)*psVar3 * (int)*psVar3 >> 0xf) * (int)(short)uVar7;
            if (((iVar10 < 0x800) && (iVar12 = iVar12 + 1, iVar10 < 0x200)) &&
               (iVar13 = iVar13 + 1, iVar10 < 0x80)) {
              iVar14 = iVar14 + 1;
            }
            psVar3 = psVar4;
          } while ((short *)(param_2 + (iVar2 + uVar7) * 2) != psVar4);
          if (*(int *)(param_1 + 8) + -3 <= iVar16) {
            uVar5 = (iVar12 + iVar13) * 0x20;
            if ((int)uVar7 < 0x101) {
              iVar2 = (int)((ulonglong)(uVar5 >> (-LZCOUNT(-uVar7 & uVar7) + 0x1fU & 0xff)) *
                            (ulonglong)
                            (uint)(&DAT_00038584)
                                  [uVar7 >> (-LZCOUNT(-uVar7 & uVar7) + 0x20U & 0xff)] >> 0x20);
              if (uVar7 <= uVar5 - uVar7 * iVar2) {
                iVar2 = iVar2 + 1;
              }
            }
            else {
              iVar2 = FUN_000369b0();
            }
            local_50 = local_50 + iVar2;
          }
          uVar17 = uVar17 + 1;
          uVar5 = (uint)((int)uVar7 <= iVar14 * 2);
          if ((int)uVar7 <= iVar13 * 2) {
            uVar5 = uVar5 + 1;
          }
          if ((int)uVar7 <= iVar12 * 2) {
            uVar5 = uVar5 + 1;
          }
          iVar16 = iVar16 + 1;
          local_58 = local_58 + uVar5 * 0x100;
          if (psVar8 == psVar15) goto LAB_00012c66;
        }
        iVar16 = iVar16 + 1;
      } while (psVar8 != psVar15);
    }
LAB_00012c66:
    local_54 = local_54 + iVar9 * param_10;
    local_40 = local_40 + 1;
    if (param_9 <= local_40) {
      if (param_7 != 0) {
        if (local_50 != 0) {
          uVar7 = param_9 * ((4 - *(int *)(param_1 + 8)) + param_8);
          if (uVar7 < 0x101) {
            uVar5 = (uint)((ulonglong)(local_50 >> (-LZCOUNT(-uVar7 & uVar7) + 0x1fU & 0xff)) *
                           (ulonglong)
                           (uint)(&DAT_00038584)[uVar7 >> (-LZCOUNT(-uVar7 & uVar7) + 0x20U & 0xff)]
                          >> 0x20);
            if (uVar7 <= local_50 - uVar7 * uVar5) {
              uVar5 = uVar5 + 1;
            }
          }
          else {
            uVar5 = FUN_000369b0();
          }
          local_50 = uVar5;
        }
        iVar9 = (int)(local_50 + *param_5) >> 1;
        *param_5 = iVar9;
        if (*param_6 == 2) {
          iVar9 = iVar9 + 4;
        }
        else if (*param_6 == 0) {
          iVar9 = iVar9 + -4;
        }
        if (iVar9 < 0x17) {
          *param_6 = (uint)(0x12 < iVar9);
        }
        else {
          *param_6 = 2;
        }
      }
      if ((int)uVar17 < 0x101) {
        iVar9 = (int)((ulonglong)(local_58 >> (-LZCOUNT(-uVar17 & uVar17) + 0x1fU & 0xff)) *
                      (ulonglong)
                      (uint)(&DAT_00038584)[uVar17 >> (-LZCOUNT(-uVar17 & uVar17) + 0x20U & 0xff)]
                     >> 0x20);
        if (uVar17 <= local_58 - uVar17 * iVar9) {
          iVar9 = iVar9 + 1;
        }
      }
      else {
        iVar9 = FUN_000369b0(local_58,uVar17);
      }
      iVar9 = iVar9 + *param_3 >> 1;
      *param_3 = iVar9;
      iVar16 = iVar9 * 3 + (3 - param_4) * 0x80 + 0x42;
      iVar9 = iVar16 >> 2;
      if (iVar16 < 0x140) {
        uVar6 = 3;
      }
      else if (iVar9 < 0x100) {
        uVar6 = 2;
      }
      else if (iVar9 < 0x180) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      return uVar6;
    }
  } while( true );
}
