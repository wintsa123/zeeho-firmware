// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019fd8、FUN_0001ee10、FUN_0001eef0、FUN_00019dbc、FUN_00019d80，使用字符串 "unknown omp_depend_t dependence type %d"，并访问全局量 LAB_0001f240，根据条件分支处理。
// 名称：FUN_0001f058
// 地址：0x1f058
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f058(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  byte bVar20;
  int local_30;

  uVar9 = *param_3;
  if (uVar9 == 0) {
    uVar9 = param_3[2];
    uVar7 = param_3[3];
    uVar18 = param_3[1];
    uVar14 = param_3[4] + uVar9 + uVar7;
    iVar10 = 0;
    if (uVar14 < uVar18) {
      puVar13 = param_3 + uVar14 + 0x40000004;
      uVar1 = uVar14;
      do {
        puVar13 = puVar13 + 1;
        iVar12 = ((undefined4 *)*puVar13)[1];
        if (iVar12 != 1) {
          if (2 < iVar12 - 2U) {
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("unknown omp_depend_t dependence type %d",iVar12);
          }
          iVar12 = iVar10 * 0x14 + param_1;
          iVar10 = iVar10 + 1;
          *(undefined4 *)(iVar12 + 0x74) = *(undefined4 *)*puVar13;
          *(undefined1 *)(iVar12 + 0x84) = 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar18 != uVar1);
      if (uVar14 != 0) goto LAB_0001f240;
LAB_0001f284:
      local_30 = uVar14 + 0x40000004;
      param_3 = param_3 + local_30;
      do {
        param_3 = param_3 + 1;
        if (((undefined4 *)*param_3)[1] == 1) {
          iVar12 = iVar10 * 0x14 + param_1;
          iVar10 = iVar10 + 1;
          *(undefined4 *)(iVar12 + 0x74) = *(undefined4 *)*param_3;
          *(undefined1 *)(iVar12 + 0x84) = 1;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar18);
      iVar10 = *(int *)(param_2 + 0x1c);
      *(uint *)(param_1 + 0x24) = uVar18;
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x0001f2b6;
    }
    if (uVar14 != 0) {
LAB_0001f240:
      puVar13 = param_3 + 4;
      uVar1 = 0;
      iVar12 = iVar10 * 0x14 + param_1;
      do {
        puVar13 = puVar13 + 1;
        uVar16 = *puVar13;
        uVar5 = uVar1 + 1;
        *(bool *)(iVar12 + 0x84) = uVar9 + uVar7 <= uVar1;
        *(uint *)(iVar12 + 0x74) = uVar16;
        uVar1 = uVar5;
        iVar12 = iVar12 + 0x14;
      } while (uVar5 < uVar14);
      uVar9 = uVar14;
      if (uVar14 == 0) {
        uVar9 = 1;
      }
      iVar10 = iVar10 + uVar9;
      if (uVar14 < uVar18) goto LAB_0001f284;
    }
    iVar10 = *(int *)(param_2 + 0x1c);
    *(uint *)(param_1 + 0x24) = uVar18;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (iVar10 == 0) goto LAB_0001f2ba;
  }
  else {
    param_3 = param_3 + 1;
    uVar14 = *param_3;
    iVar10 = param_1;
    uVar7 = 0;
    do {
      param_3 = param_3 + 1;
      uVar1 = *param_3;
      uVar18 = uVar7 + 1;
      *(bool *)(iVar10 + 0x84) = uVar14 <= uVar7;
      *(uint *)(iVar10 + 0x74) = uVar1;
      iVar10 = iVar10 + 0x14;
      uVar7 = uVar18;
    } while (uVar9 != uVar18);
    iVar10 = *(int *)(param_2 + 0x1c);
    *(uint *)(param_1 + 0x24) = uVar18;
    *(undefined4 *)(param_1 + 0x28) = 0;
joined_r0x0001f2b6:
    if (iVar10 != 0) goto LAB_0001f0a2;
LAB_0001f2ba:
    uVar9 = uVar18 << 1;
    if (uVar9 < 0xc) {
      uVar9 = 0xc;
    }
    uVar6 = FUN_0001ee10(uVar9);
    *(undefined4 *)(param_2 + 0x1c) = uVar6;
  }
  if (uVar18 == 0) {
    return;
  }
LAB_0001f0a2:
  uVar9 = 0;
  iVar10 = param_1 + 0x74;
  do {
    while( true ) {
      *(undefined4 *)(iVar10 + 4) = 0;
      *(undefined4 *)(iVar10 + 8) = 0;
      *(int *)(iVar10 + 0xc) = param_1;
      *(undefined1 *)(iVar10 + 0x11) = 0;
      *(undefined1 *)(iVar10 + 0x12) = 0;
      piVar2 = (int *)FUN_0001eef0(param_2 + 0x1c,iVar10,1);
      iVar12 = *piVar2;
      if (iVar12 != 0) break;
      uVar9 = uVar9 + 1;
      *piVar2 = iVar10;
      iVar10 = iVar10 + 0x14;
      if (uVar18 <= uVar9) {
        return;
      }
    }
    if (*(int *)(iVar12 + 0xc) == param_1) {
      *(undefined1 *)(iVar10 + 0x11) = 1;
    }
    else {
      bVar20 = *(byte *)(iVar10 + 0x10);
      iVar17 = 0;
      iVar15 = 0;
      while (*(char *)(iVar12 + 0x12) == '\0') {
        bVar19 = *(byte *)(iVar12 + 0x10);
        if (bVar20 == 0) {
          iVar15 = *(int *)(iVar12 + 0xc);
          if (bVar19 == 0) {
            iVar17 = iVar12;
          }
          piVar3 = *(int **)(iVar15 + 0x18);
joined_r0x0001f144:
          if (piVar3 != (int *)0x0) {
            iVar8 = *piVar3;
            iVar11 = 1;
            bVar19 = bVar20;
            if ((iVar8 == 0) || (iVar11 = iVar8 + 1, piVar3[iVar11] != param_1)) {
              if (iVar8 == piVar3[1]) {
                piVar3[1] = iVar11 * 2;
                piVar3 = (int *)FUN_00019dbc(piVar3,(iVar11 * 2 + 2) * 4);
                bVar19 = *(byte *)(iVar10 + 0x10);
                iVar8 = *piVar3;
                *(int **)(iVar15 + 0x18) = piVar3;
                iVar11 = iVar8 + 1;
              }
              iVar15 = *(int *)(param_1 + 0x28);
              *piVar3 = iVar11;
              piVar3[iVar8 + 2] = param_1;
              *(int *)(param_1 + 0x28) = iVar15 + 1;
            }
            goto LAB_0001f122;
          }
          puVar4 = (undefined4 *)FUN_00019d80(0x20);
          iVar11 = *(int *)(param_1 + 0x28);
          bVar20 = *(byte *)(iVar10 + 0x10);
          *(undefined4 **)(iVar15 + 0x18) = puVar4;
          *(int *)(param_1 + 0x28) = iVar11 + 1;
          iVar11 = *(int *)(iVar12 + 4);
          *puVar4 = 1;
          puVar4[1] = 6;
          puVar4[2] = param_1;
        }
        else {
          if (bVar19 == 0) {
            iVar15 = *(int *)(iVar12 + 0xc);
            piVar3 = *(int **)(iVar15 + 0x18);
            iVar17 = iVar12;
            goto joined_r0x0001f144;
          }
LAB_0001f122:
          iVar11 = *(int *)(iVar12 + 4);
          bVar20 = bVar19;
        }
        iVar15 = iVar12;
        if (iVar11 == 0) break;
        iVar12 = iVar11;
      }
      iVar12 = *piVar2;
      if (iVar17 == 0) {
        bVar20 = 0;
      }
      else {
        bVar20 = (bVar20 ^ 1) & 1;
      }
      *(int *)(iVar10 + 4) = iVar12;
      *(int *)(iVar12 + 8) = iVar10;
      *piVar2 = iVar10;
      if (bVar20 != 0) {
        if (iVar17 != iVar15) {
          iVar12 = *(int *)(iVar17 + 4);
          iVar11 = *(int *)(iVar17 + 8);
          *(int *)(iVar12 + 8) = iVar11;
          *(int *)(iVar11 + 4) = iVar12;
          *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(iVar15 + 4);
          *(int *)(iVar17 + 8) = iVar15;
          *(int *)(iVar15 + 4) = iVar17;
          if (*(int *)(iVar17 + 4) != 0) {
            *(int *)(*(int *)(iVar17 + 4) + 8) = iVar17;
          }
        }
        *(undefined1 *)(iVar17 + 0x12) = 1;
      }
    }
    uVar9 = uVar9 + 1;
    iVar10 = iVar10 + 0x14;
    if (uVar18 <= uVar9) {
      return;
    }
  } while( true );
}
