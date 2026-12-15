// 功能：实现 sqlite3_backup_finish：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_0001f48c、FUN_00046abc、FUN_000555b0、FUN_000277f0，操作全局量 LAB_00055826、LAB_00055818，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_backup_finish
// 地址：0x5577c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_backup_finish(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar6 = param_1[5];
  sqlite3_mutex_enter(*(undefined4 *)(iVar6 + 0xc));
  if (*(char *)(param_1[6] + 9) != '\0') {
    FUN_0001f48c();
  }
  if ((*param_1 != 0) && (sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc)), *param_1 != 0)) {
    *(int *)(param_1[6] + 0x10) = *(int *)(param_1[6] + 0x10) + -1;
  }
  if (param_1[10] != 0) {
    piVar3 = *(int **)(**(int **)(param_1[6] + 4) + 0x60);
    if (param_1 == piVar3) {
      piVar2 = (int *)(**(int **)(param_1[6] + 4) + 0x60);
    }
    else {
      do {
        piVar2 = piVar3;
        piVar3 = (int *)piVar2[0xb];
      } while (piVar3 != param_1);
      piVar2 = piVar2 + 0xb;
    }
    *piVar2 = param_1[0xb];
  }
  FUN_00046abc(param_1[1],0);
  iVar5 = param_1[7];
  iVar1 = *param_1;
  if (iVar5 == 0x65) {
    if (iVar1 == 0) {
      iVar5 = 0;
      goto LAB_00055826;
    }
    *(undefined4 *)(iVar1 + 0x34) = 0;
LAB_00055818:
    iVar5 = 0;
    if (*(int *)(iVar1 + 0xf4) != 0) {
      iVar5 = 0;
      goto LAB_000557e4;
    }
LAB_000557ec:
    FUN_000555b0(iVar1);
    iVar1 = param_1[6];
    if (*(char *)(iVar1 + 9) != '\0') {
      iVar4 = *(int *)(iVar1 + 0xc) + -1;
      *(int *)(iVar1 + 0xc) = iVar4;
      goto joined_r0x00055836;
    }
  }
  else {
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x34) = iVar5;
      if (iVar5 == 0) goto LAB_00055818;
LAB_000557e4:
      FUN_000277f0(iVar1,iVar5);
      iVar1 = *param_1;
      goto LAB_000557ec;
    }
LAB_00055826:
    iVar1 = param_1[6];
    if (*(char *)(iVar1 + 9) == '\0') goto LAB_00055808;
    iVar4 = *(int *)(iVar1 + 0xc) + -1;
    *(int *)(iVar1 + 0xc) = iVar4;
joined_r0x00055836:
    if (iVar4 == 0) {
      FUN_0001f4c8();
    }
  }
  if (*param_1 != 0) {
    sqlite3_free(param_1);
  }
LAB_00055808:
  FUN_000555b0(iVar6);
  return iVar5;
}
