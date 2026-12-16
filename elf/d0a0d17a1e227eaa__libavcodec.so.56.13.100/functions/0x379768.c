// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0057c00c、LAB_003798e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00379768
// 地址：0x379768
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00379768(int *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int local_54;
  int local_4c;
  int local_48;
  short local_30 [6];

  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  if ((0 < param_4) && (0 < param_3)) {
    iVar5 = *param_1;
    iVar14 = 0;
    iVar13 = 0;
    iVar11 = 0;
    local_54 = 0;
    local_48 = param_2 - param_3;
    local_4c = param_2;
    do {
      psVar7 = (short *)(iVar5 + local_48 * 4);
      psVar2 = (short *)(iVar5 + local_4c * 4);
      iVar3 = 0;
      do {
        if (*(byte *)(psVar2 + 1) == 8) {
          iVar4 = iVar3 + 1;
        }
        else {
          uVar10 = (uint)(byte)(&DAT_0057c00c)[*(byte *)(psVar2 + 1)];
          if (iVar3 == 0) {
            if (iVar11 == 0) {
              iVar4 = 1;
LAB_003798e4:
              iVar12 = uVar10 * 2;
              iVar3 = (int)local_30[uVar10];
            }
            else {
              iVar12 = (int)*psVar7;
              if ((byte)(&DAT_0057c00c)[*(byte *)(psVar7 + 1)] == uVar10) {
                uVar8 = 4;
              }
              else {
                uVar8 = 0;
              }
LAB_00379820:
              iVar4 = iVar3 + 1;
              if ((iVar4 < param_3) &&
                 (local_54 = (int)psVar7[2], (byte)(&DAT_0057c00c)[*(byte *)(psVar7 + 3)] == uVar10)
                 ) {
LAB_0037990c:
                uVar15 = uVar8 | 2;
              }
              else {
                if (uVar8 == 0) goto LAB_003798e4;
LAB_0037983c:
                uVar15 = uVar8;
              }
              iVar4 = iVar3 + 1;
              uVar9 = (&DAT_0057c024)[uVar15 * 4] * iVar13 +
                      (&DAT_0057c020)[uVar15 * 4] * local_54 +
                      (&DAT_0057c018)[uVar15 * 4] * iVar14 + (&DAT_0057c01c)[uVar15 * 4] * iVar12;
              uVar15 = uVar9 & ~((int)uVar9 >> 0x20);
              if ((int)uVar9 < 0) {
                uVar15 = uVar9 + 0x7f;
              }
              iVar3 = (int)uVar15 >> 7;
              if (uVar8 == 0xd) {
                iVar6 = iVar3 - iVar12;
                if (iVar6 < 0) {
                  iVar6 = -iVar6;
                }
                if (iVar6 < 0x81) {
                  iVar12 = iVar3 - iVar13;
                  if (iVar12 < 0) {
                    iVar12 = -iVar12;
                  }
                  if (iVar12 < 0x81) {
                    iVar6 = iVar3 - iVar14;
                    iVar12 = uVar10 << 1;
                    if (iVar6 < 0) {
                      iVar6 = -iVar6;
                    }
                    if (0x80 < iVar6) {
                      iVar3 = iVar14;
                    }
                  }
                  else {
                    iVar12 = uVar10 << 1;
                    iVar3 = iVar13;
                  }
                  goto LAB_003798a8;
                }
                iVar3 = iVar12;
              }
              iVar12 = uVar10 << 1;
            }
          }
          else {
            iVar13 = (int)psVar2[-2];
            if ((byte)(&DAT_0057c00c)[*(byte *)(psVar2 + -1)] == uVar10) {
              if (iVar11 != 0) {
                uVar8 = 5;
                uVar15 = 1;
                goto LAB_003797fe;
              }
              iVar4 = iVar3 + 1;
              iVar12 = (uint)(byte)(&DAT_0057c00c)[*(byte *)(psVar2 + -1)] << 1;
              iVar3 = iVar13;
            }
            else {
              if (iVar11 != 0) {
                uVar8 = 4;
                uVar15 = 0;
LAB_003797fe:
                iVar12 = (int)*psVar7;
                if ((byte)(&DAT_0057c00c)[*(byte *)(psVar7 + 1)] != uVar10) {
                  uVar8 = uVar15;
                }
                iVar14 = (int)psVar7[-2];
                if ((byte)(&DAT_0057c00c)[*(byte *)(psVar7 + -1)] != uVar10) goto LAB_00379820;
                uVar8 = uVar8 | 8;
                if ((param_3 <= iVar3 + 1) ||
                   (local_54 = (int)psVar7[2],
                   (byte)(&DAT_0057c00c)[*(byte *)(psVar7 + 3)] != uVar10)) goto LAB_0037983c;
                goto LAB_0037990c;
              }
              iVar12 = uVar10 * 2;
              iVar4 = iVar3 + 1;
              iVar3 = (int)local_30[uVar10];
            }
          }
LAB_003798a8:
          sVar1 = (short)iVar3 + *psVar2;
          *(short *)((int)local_30 + iVar12) = sVar1;
          *psVar2 = sVar1;
        }
        psVar2 = psVar2 + 2;
        psVar7 = psVar7 + 2;
        iVar3 = iVar4;
      } while (param_3 != iVar4);
      iVar11 = iVar11 + 1;
      local_4c = local_4c + param_3;
      local_48 = local_48 + param_3;
    } while (iVar11 != param_4);
  }
  return;
}
