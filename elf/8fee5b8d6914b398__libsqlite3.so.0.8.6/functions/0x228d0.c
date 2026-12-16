// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000228c0，使用字符串 "INTEGER"，并访问全局量 LAB_0002293e，根据条件分支处理。
// 名称：FUN_000228d0
// 地址：0x228d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_000228d0(undefined4 *param_1,byte *param_2,undefined1 *param_3)

{
  int *piVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_41;
  undefined4 local_40;
  int local_3c;
  undefined4 *local_30;

  local_41 = 1;
  if ((*param_2 & 0xfd) == 0x98) {
    iVar9 = (int)*(short *)(param_2 + 0x20);
    puVar4 = (undefined4 *)0x0;
    do {
      piVar8 = (int *)param_1[1];
      if (0 < *piVar8) {
        iVar5 = 0;
        piVar6 = piVar8;
        do {
          piVar1 = piVar6 + 0xd;
          piVar6 = piVar6 + 0x12;
          if (*piVar1 == *(int *)(param_2 + 0x1c)) {
            iVar7 = piVar8[iVar5 * 0x12 + 6];
            puVar4 = (undefined4 *)piVar8[iVar5 * 0x12 + 7];
            bVar2 = iVar7 == 0;
            goto LAB_0002293e;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != *piVar8);
      }
      param_1 = (undefined4 *)param_1[4];
      bVar2 = true;
      iVar7 = 0;
LAB_0002293e:
      if (param_1 == (undefined4 *)0x0) {
        bVar2 = false;
      }
    } while (bVar2);
    if (iVar7 != 0) {
      if (puVar4 == (undefined4 *)0x0) {
        pcVar3 = (char *)0x0;
        if (*(int *)(iVar7 + 0x40) != 0) {
          if ((iVar9 < 0) && (iVar9 = (int)*(short *)(iVar7 + 0x20), iVar9 < 0)) {
            pcVar3 = "INTEGER";
          }
          else {
            iVar5 = *(int *)(iVar7 + 4) + iVar9 * 0x10;
            if ((int)((uint)*(byte *)(iVar5 + 0xf) << 0x1d) < 0) {
              pcVar3 = (char *)FUN_000228c0(*(undefined4 *)(*(int *)(iVar7 + 4) + iVar9 * 0x10));
            }
            local_41 = *(undefined1 *)(iVar5 + 0xe);
          }
        }
        goto LAB_000228f0;
      }
      if ((-1 < iVar9) && (iVar9 < *(int *)*puVar4)) {
        local_3c = puVar4[7];
        local_40 = *param_1;
        local_30 = param_1;
        pcVar3 = (char *)FUN_000228d0(&local_40,*(undefined4 *)(((int *)*puVar4)[1] + iVar9 * 0x14),
                                      &local_41);
        goto LAB_000228f0;
      }
    }
  }
  else if (*param_2 == 0x77) {
    local_40 = *param_1;
    local_3c = (*(int **)(param_2 + 0x14))[7];
    local_30 = param_1;
    pcVar3 = (char *)FUN_000228d0(&local_40,**(undefined4 **)(**(int **)(param_2 + 0x14) + 4),
                                  &local_41);
    goto LAB_000228f0;
  }
  pcVar3 = (char *)0x0;
LAB_000228f0:
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = local_41;
  }
  return pcVar3;
}
