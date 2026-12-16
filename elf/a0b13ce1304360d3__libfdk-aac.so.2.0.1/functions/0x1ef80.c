// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b06dc、DAT_000b0194，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ef80
// 地址：0x1ef80
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001ef80(int param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  short *local_84;
  short *local_80;
  int local_7c;
  char *local_78;
  short *local_54;
  int local_50;
  int local_4c;
  int local_44;
  byte *local_40;
  int local_3c;

  iVar15 = *(int *)(param_1 + 0x540);
  if (*(int *)(param_1 + 0x52c) == 2) {
    iVar10 = 0x14;
    psVar13 = (short *)param_2[1];
  }
  else {
    iVar10 = 0xa0;
    psVar13 = (short *)*param_2;
  }
  bVar1 = *(byte *)(param_1 + 0x530);
  uVar16 = (*(byte *)(iVar15 + 0x566) & 0x1f) - 0x10;
  sVar3 = *(short *)(&DAT_000b06dc + ((int)(uint)*(byte *)(iVar15 + 0x566) >> 5) * 2);
  iVar6 = *(int *)(param_1 + 0x534);
  if (iVar6 == 0x60) {
    iVar10 = iVar10 * 3;
  }
  if (iVar6 == 0x60) {
    iVar10 = iVar10 >> 2;
  }
  if (*psVar13 < iVar10) {
    local_4c = 0;
    psVar7 = psVar13;
    do {
      psVar7 = psVar7 + 1;
      local_4c = local_4c + 1;
    } while (*psVar7 < iVar10);
  }
  else {
    local_4c = 0;
  }
  uVar11 = (uint)*(byte *)(param_1 + 0x528);
  if (uVar11 != 0) {
    local_50 = -param_4;
    local_54 = (short *)(iVar15 + local_4c * 2);
    local_3c = 0;
    local_44 = 0;
    local_40 = (byte *)(param_1 + 0x520);
    do {
      uVar8 = (uint)*local_40;
      if (local_4c < (int)(uint)bVar1) {
        uVar11 = *param_3;
        local_84 = local_54;
        local_7c = iVar15 + (local_4c + (uVar8 + local_3c) * 0x10) * 2;
        local_80 = psVar13 + local_4c;
        local_78 = (char *)(local_4c - local_50);
        do {
          cVar2 = *local_78;
          iVar18 = (int)*local_80;
          local_80 = local_80 + 1;
          iVar10 = (int)*local_80;
          if (cVar2 == '\0') {
            uVar20 = (uint)*local_84;
            iVar4 = *(int *)(&DAT_000b0194 + (uVar20 & 3) * 0x38);
            if (uVar8 != 0) goto LAB_0001f0da;
          }
          else {
            *local_84 = *local_84 + (short)uVar16;
            if (uVar8 != 0) {
              iVar4 = local_7c + uVar8 * -0x20;
              do {
                iVar17 = iVar4 + 0x20;
                *(short *)(iVar4 + 0x100) =
                     *(short *)(iVar4 + 0x100) + (short)((uVar16 & 0x3ffff) >> 2);
                iVar4 = iVar17;
              } while (iVar17 != local_7c);
              uVar20 = (uint)*local_84;
              iVar4 = *(int *)(&DAT_000b0194 + (uVar20 & 3) * 0x38);
LAB_0001f0da:
              iVar17 = local_7c + uVar8 * -0x20;
              iVar21 = ((int)uVar20 >> 2) + 1;
              iVar19 = 0;
              piVar9 = (int *)(*(int *)(param_1 + 0x50c) + local_3c * iVar6 * 4 + -4 + iVar10 * 4);
              iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)sVar3) >> 0x10);
              do {
                uVar20 = iVar21 - *(short *)(iVar17 + 0x100);
                if ((int)uVar20 < 1) {
                  iVar5 = iVar4 >> (*(short *)(iVar17 + 0x100) - iVar21 & 0xffU);
                }
                else {
                  iVar5 = iVar4 << (uVar20 & 0xff);
                }
                if (cVar2 == '\0') {
                  if (iVar18 < iVar10) {
                    piVar12 = piVar9 + (iVar18 - iVar10);
                    do {
                      piVar12 = piVar12 + 1;
                      if (*piVar12 == 0) {
                        uVar11 = uVar11 * 0x10dcd + 5;
                        if ((uVar11 & 0x10000) == 0) {
                          iVar14 = iVar5;
                        }
                        else {
                          iVar14 = -iVar5;
                        }
                        *piVar12 = iVar14;
                      }
                    } while (piVar9 != piVar12);
                  }
                }
                else if (iVar18 < iVar10) {
                  piVar12 = piVar9 + (iVar18 - iVar10);
                  do {
                    uVar11 = uVar11 * 0x10dcd + 5;
                    if ((uVar11 & 0x10000) == 0) {
                      iVar14 = iVar5;
                    }
                    else {
                      iVar14 = -iVar5;
                    }
                    piVar12 = piVar12 + 1;
                    *piVar12 = iVar14;
                  } while (piVar9 != piVar12);
                }
                iVar19 = iVar19 + 1;
                iVar17 = iVar17 + 0x20;
                piVar9 = piVar9 + iVar6;
              } while (iVar19 < (int)uVar8);
            }
          }
          *param_3 = uVar11;
          local_84 = local_84 + 1;
          local_7c = local_7c + 2;
          local_78 = local_78 + 1;
        } while (local_80 != psVar13 + bVar1);
        uVar11 = (uint)*(byte *)(param_1 + 0x528);
      }
      local_3c = uVar8 + local_3c;
      local_44 = local_44 + 1;
      local_54 = local_54 + 0x10;
      local_50 = local_50 + -0x10;
      local_40 = local_40 + 1;
    } while (local_44 < (int)uVar11);
  }
  return;
}
