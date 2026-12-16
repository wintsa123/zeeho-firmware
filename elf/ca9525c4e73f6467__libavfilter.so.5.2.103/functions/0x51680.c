// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_copy_plane，操作全局量 LAB_000516f0、LAB_000516f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00051680
// 地址：0x51680
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00051680(int param_1,int *param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  int *piVar12;
  uint uVar13;
  uint local_38;
  int local_34;

  iVar5 = *(int *)(param_1 + 4);
  uVar13 = (uint)*(byte *)(iVar5 + 4);
  iVar9 = param_2[0x12];
  local_34 = param_2[0x11] / 2;
  if (uVar13 == 0) {
    return;
  }
  piVar12 = *(int **)(param_1 + 0xc);
  local_38 = 0;
  iVar8 = **(int **)(param_1 + 0x10);
  iVar4 = *piVar12;
  puVar1 = (undefined1 *)*param_2;
  piVar10 = param_2;
  do {
    if (param_3 == 0) {
      av_image_copy_plane(puVar1,piVar10[8],iVar4,piVar12[local_38 + 8],local_34,iVar9);
      av_image_copy_plane(*piVar10 + local_34,piVar10[8],iVar8,
                          *(undefined4 *)(*(int *)(param_1 + 0x10) + (local_38 + 8) * 4),local_34,
                          iVar9);
LAB_000516f0:
      iVar5 = *(int *)(param_1 + 4);
LAB_000516f4:
      uVar13 = (uint)*(byte *)(iVar5 + 4);
    }
    else if (0 < iVar9) {
      if (0 < local_34) {
        iVar5 = 0;
        do {
          puVar11 = (undefined1 *)(iVar4 + -1);
          puVar3 = (undefined1 *)(iVar8 + -1);
          puVar6 = puVar1;
          do {
            puVar11 = puVar11 + 1;
            puVar7 = puVar6 + 2;
            *puVar6 = *puVar11;
            puVar3 = puVar3 + 1;
            puVar6[1] = *puVar3;
            puVar6 = puVar7;
          } while (puVar1 + local_34 * 2 != puVar7);
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + *(int *)(*(int *)(param_1 + 0xc) + (local_38 + 8) * 4);
          iVar8 = iVar8 + *(int *)(*(int *)(param_1 + 0x10) + (local_38 + 8) * 4);
          puVar1 = puVar1 + piVar10[8];
        } while (iVar9 != iVar5);
        goto LAB_000516f0;
      }
      goto LAB_000516f4;
    }
    uVar2 = local_38 + 1;
    if ((int)uVar13 <= (int)uVar2) {
      return;
    }
    piVar12 = *(int **)(param_1 + 0xc);
    puVar1 = (undefined1 *)piVar10[1];
    iVar8 = *(int *)(*(int *)(param_1 + 0x10) + uVar2 * 4);
    iVar4 = piVar12[uVar2];
    if (local_38 < 2) {
      iVar9 = -(-param_2[0x12] >> *(sbyte *)(iVar5 + 6));
      local_34 = -(-(param_2[0x11] / 2) >> *(sbyte *)(iVar5 + 5));
    }
    piVar10 = piVar10 + 1;
    local_38 = uVar2;
  } while( true );
}
