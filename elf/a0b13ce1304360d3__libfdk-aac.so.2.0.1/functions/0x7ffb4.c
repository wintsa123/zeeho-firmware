// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000801c6、LAB_0008009c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007ffb4
// 地址：0x7ffb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007ffb4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  int local_6c;
  int local_68;
  int local_64;
  int local_58;
  int *local_38;

  bVar21 = param_6 == 1;
  local_58 = param_6;
  if (bVar21) {
    local_58 = param_4 - param_5;
  }
  iVar4 = param_2 + param_5 * 4;
  if (bVar21) {
    local_58 = local_58 + -2;
  }
  iVar9 = param_3 + param_5 * 4;
  if (bVar21) {
  }
  else {
    local_58 = 0;
    if (param_6 == 2) {
      iVar4 = param_2;
      iVar9 = param_3;
    }
  }
  iVar1 = 0;
  piVar5 = param_1;
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 != 0) {
      iVar1 = iVar1 + 1;
    }
  } while (piVar5 != param_1 + 5);
  if (3 < iVar1) {
    iVar14 = param_1[3];
    uVar2 = iVar14 - 1;
    uVar3 = uVar2 & 1;
    piVar10 = (int *)(iVar9 + local_58 * 4);
    piVar5 = (int *)(iVar4 + local_58 * 4);
    if ((int)uVar2 < 0) {
      uVar3 = -uVar3;
    }
    iVar4 = iVar14 - param_1[2];
    local_38 = param_1 + 3;
    do {
      iVar11 = local_38[1];
      piVar6 = local_38 + 1;
      iVar9 = *local_38;
      local_64 = iVar11 - iVar9;
      if (0 < local_64) {
        iVar7 = iVar11;
        if (0x3f < iVar11) {
          iVar7 = 0x40;
        }
        do {
          local_68 = iVar4 + iVar9;
          uVar17 = uVar2;
          if (local_68 < iVar11) {
            iVar16 = iVar4;
            if ((int)((local_68 + -1 + uVar3) * -0x80000000) < 0) {
LAB_000801c6:
              iVar16 = iVar16 + -1;
              local_68 = iVar16 + iVar9;
              goto LAB_0008009c;
            }
            if (param_6 == 2) goto LAB_0008012c;
LAB_000800a2:
            if (local_58 < param_4) {
              iVar18 = local_58;
              piVar19 = piVar5;
              piVar20 = piVar10;
              do {
                if (0 < iVar16) {
                  iVar12 = iVar16 + iVar9;
                  local_6c = 0;
                  do {
                    while (iVar12 <= iVar7) {
                      iVar8 = iVar12 * 4 + -4;
                      iVar15 = uVar17 - local_6c;
                      iVar13 = *piVar20;
                      local_6c = local_6c + 1;
                      iVar12 = iVar12 + -1;
                      *(undefined4 *)(*piVar19 + iVar8) = *(undefined4 *)(*piVar19 + iVar15 * 4);
                      *(undefined4 *)(iVar13 + iVar8) = *(undefined4 *)(iVar13 + iVar15 * 4);
                      if (iVar12 == iVar9) goto LAB_000800f2;
                    }
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != iVar9);
                }
LAB_000800f2:
                iVar18 = iVar18 + 1;
                piVar19 = piVar19 + 1;
                piVar20 = piVar20 + 1;
              } while (param_4 != iVar18);
            }
          }
          else {
            iVar16 = iVar11 - iVar9;
            local_68 = iVar11;
            if ((iVar11 + -1 + uVar3 & 1) != 0) {
              if (iVar4 == iVar16) goto LAB_000801c6;
              uVar17 = iVar14 - 2;
            }
LAB_0008009c:
            if (param_6 != 2) goto LAB_000800a2;
LAB_0008012c:
            if (local_58 <= param_5 + 1) {
              iVar18 = local_58;
              piVar19 = piVar5;
              piVar20 = piVar10;
              do {
                if (0 < iVar16) {
                  iVar12 = iVar16 + iVar9;
                  local_6c = 0;
                  do {
                    while (iVar12 <= iVar7) {
                      iVar8 = iVar12 * 4 + -4;
                      iVar15 = uVar17 - local_6c;
                      iVar13 = *piVar20;
                      local_6c = local_6c + 1;
                      iVar12 = iVar12 + -1;
                      *(undefined4 *)(*piVar19 + iVar8) = *(undefined4 *)(*piVar19 + iVar15 * 4);
                      *(undefined4 *)(iVar13 + iVar8) = *(undefined4 *)(iVar13 + iVar15 * 4);
                      if (iVar12 == iVar9) goto LAB_00080188;
                    }
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != iVar9);
                }
LAB_00080188:
                iVar18 = iVar18 + 1;
                piVar19 = piVar19 + 1;
                piVar20 = piVar20 + 1;
              } while (param_5 + 2 != iVar18);
            }
          }
          iVar9 = local_68;
          local_64 = local_64 - iVar16;
        } while (0 < local_64);
      }
      local_38 = piVar6;
    } while (piVar6 != param_1 + iVar1);
  }
  return;
}
