// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 DAT_00089558、DAT_00089560，根据条件分支处理，包含循环遍历。
// 名称：FUN_00140190
// 地址：0x140190
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00140190(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int local_4c;
  int local_40;

  *(undefined4 *)(&DAT_00089558 + param_1) = 0;
  *(undefined4 *)(&DAT_00089560 + param_1) = 0;
  *(undefined4 *)(&DAT_0008955c + param_1) = 0;
  *(undefined4 *)(&DAT_00089564 + param_1) = 0;
  if (param_2 == -1) {
    if (*(int *)(&DAT_0002afcc + param_1) == 3) {
      local_40 = *(int *)(*(int *)(param_1 + 0x60c) + 0x62c);
    }
    else {
      local_40 = *(int *)(*(int *)(param_1 + 0x60c) + *(int *)(&DAT_0002afcc + param_1) * 4 + 0x620)
      ;
    }
    iVar5 = *(int *)(&DAT_000306fc + param_1);
    iVar14 = *(int *)(&DAT_00030700 + param_1);
    if ((((iVar5 == 1) && (iVar14 == 1)) && (*(int *)(&DAT_0002afc0 + param_1) == 0)) &&
       (*(int *)(&DAT_00030d3c + param_1) + *(int *)(&DAT_0004a3bc + param_1) == local_40 * 2)) {
      *(undefined4 *)(&DAT_0002afe0 + param_1) = 0;
      *(undefined4 *)(&DAT_0002afe4 + param_1) = 0;
      return;
    }
    local_4c = 0;
  }
  else {
    local_4c = 0x10;
    local_40 = *(int *)(*(int *)(param_1 + 0x60c) + param_2 * 4 + 0x624);
    iVar14 = (*(int *)(&DAT_00030700 + param_1) + 8) * 2;
    iVar5 = (*(int *)(&DAT_000306fc + param_1) + 8) * 2;
  }
  *(undefined4 *)(&DAT_0002afe0 + param_1) = 2;
  *(undefined4 *)(&DAT_0002afe4 + param_1) = 2;
  *(undefined4 *)(&DAT_0002afe8 + param_1) = 5;
  *(undefined4 *)(&DAT_0002afec + param_1) = 5;
  if (local_4c < iVar5) {
    piVar12 = (int *)(&DAT_00030d3c + param_1 + local_4c * 0x878);
    iVar8 = param_1 + (local_4c * 0x60 + param_2 + 0xae3c) * 4;
    puVar11 = &UNK_0002b8f4 + local_4c * 0x180 + param_1;
    do {
      iVar10 = *piVar12;
      if (local_4c < iVar14) {
        iVar13 = local_40 - iVar10;
        iVar2 = iVar13;
        if (0x7e < iVar13) {
          iVar2 = 0x7f;
        }
        if (iVar2 < -0x80) {
          iVar2 = -0x80;
        }
        iVar2 = iVar2 * -0x80 + 0x20 >> 8;
        if (piVar12[4] == 0) {
          if (param_2 == -1) {
            piVar9 = (int *)(puVar11 + local_4c * 8);
            piVar7 = (int *)(&DAT_0004a3bc + param_1 + local_4c * 0x878);
            do {
              if (piVar7[4] == 0) {
                uVar3 = *piVar7 - iVar10;
                if ((int)uVar3 < -0x80) {
                  iVar6 = iVar2;
                }
                else {
                  if ((int)uVar3 < 0x80) {
                    if (uVar3 == 0) goto LAB_00140392;
                    iVar6 = FUN_003e7d00(((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))
                                         >> 1) + 0x4000);
                  }
                  else {
                    iVar6 = 0x81;
                  }
                  iVar4 = iVar13;
                  if (0x7e < iVar13) {
                    iVar4 = 0x7f;
                  }
                  if (iVar4 < -0x80) {
                    iVar4 = -0x80;
                  }
                  iVar6 = iVar6 * iVar4 + 0x20 >> 8;
                  if (0xc0 < iVar6 + 0x40U) goto LAB_00140392;
                }
                iVar6 = 0x40 - iVar6;
              }
              else {
LAB_00140392:
                iVar6 = 0x20;
              }
              piVar7 = piVar7 + 0x21e;
              piVar9[-1] = iVar6;
              *piVar9 = iVar6;
              piVar9 = piVar9 + 2;
            } while (piVar7 != (int *)(&DAT_0004a3bc + iVar14 * 0x878 + param_1));
          }
          else {
            iVar6 = local_4c;
            piVar7 = (int *)(&DAT_0004a3bc + param_1 + local_4c * 0x878);
            do {
              if (piVar7[4] == 0) {
                uVar3 = *piVar7 - iVar10;
                if ((int)uVar3 < -0x80) {
                  iVar4 = iVar2;
                }
                else {
                  if ((int)uVar3 < 0x80) {
                    if (uVar3 == 0) goto LAB_001402f6;
                    iVar4 = FUN_003e7d00(((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))
                                         >> 1) + 0x4000);
                  }
                  else {
                    iVar4 = 0x81;
                  }
                  iVar1 = iVar13;
                  if (0x7e < iVar13) {
                    iVar1 = 0x7f;
                  }
                  if (iVar1 < -0x80) {
                    iVar1 = -0x80;
                  }
                  iVar4 = iVar4 * iVar1 + 0x20 >> 8;
                  if (0xc0 < iVar4 + 0x40U) goto LAB_001402f6;
                }
                iVar4 = 0x40 - iVar4;
              }
              else {
LAB_001402f6:
                iVar4 = 0x20;
              }
              *(int *)(iVar8 + iVar6 * 8) = iVar4;
              iVar6 = iVar6 + 1;
              piVar7 = piVar7 + 0x21e;
            } while (iVar14 != iVar6);
          }
        }
        else if (param_2 == -1) {
          iVar10 = local_4c;
          do {
            *(undefined4 *)(puVar11 + iVar10 * 8) = 0x20;
            *(undefined4 *)(puVar11 + iVar10 * 8 + -4) = 0x20;
            iVar10 = iVar10 + 1;
          } while (iVar14 != iVar10);
        }
        else {
          iVar10 = local_4c;
          do {
            *(undefined4 *)(iVar8 + iVar10 * 8) = 0x20;
            iVar10 = iVar10 + 1;
          } while (iVar14 != iVar10);
        }
      }
      puVar11 = puVar11 + 0x180;
      piVar12 = piVar12 + 0x21e;
      iVar8 = iVar8 + 0x180;
    } while (puVar11 != &UNK_0002b8f4 + iVar5 * 0x180 + param_1);
  }
  return;
}
