// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000219e8、sqlite3_mutex_leave、FUN_00046b80、FUN_0001cfe0、FUN_000554bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000555b0
// 地址：0x555b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000555b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (((param_1[0x15] != 0x64cffc7f) || (param_1[1] != 0)) || (iVar1 = FUN_000219e8(), iVar1 != 0))
  {
    sqlite3_mutex_leave(param_1[3]);
    return;
  }
  FUN_00046b80(param_1,0);
  iVar1 = param_1[0x6a];
  while (iVar1 != 0) {
    param_1[0x6a] = *(int *)(iVar1 + 0x18);
    FUN_0001cfe0(param_1);
    iVar1 = param_1[0x6a];
  }
  iVar1 = param_1[5];
  iVar3 = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)((int)param_1 + 0x4b) = 0;
  if (iVar1 < 1) {
    iVar2 = param_1[4];
  }
  else {
    iVar2 = param_1[4];
    do {
      iVar4 = iVar2 + iVar3 * 0x10;
      if (*(int *)(iVar4 + 4) != 0) {
        FUN_000554bc();
        iVar2 = param_1[4];
        iVar1 = param_1[5];
        *(undefined4 *)(iVar4 + 4) = 0;
        if (iVar3 != 1) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    FUN_00026360();
  }
  FUN_0001d230(param_1);
  FUN_00023e34(param_1);
  for (piVar5 = (int *)param_1[0x59]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = piVar5[2];
    do {
      FUN_000219c0(param_1,*(undefined4 *)(iVar1 + 0x18));
      iVar3 = *(int *)(iVar1 + 8);
      FUN_0001cfe0(param_1,iVar1);
      iVar1 = iVar3;
    } while (iVar3 != 0);
  }
  FUN_0001c814(param_1 + 0x57);
  for (piVar5 = (int *)param_1[0x5d]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar3 = piVar5[2];
    iVar1 = iVar3;
    do {
      if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
        (**(code **)(iVar1 + 0x10))(*(undefined4 *)(iVar1 + 8));
      }
      iVar1 = iVar1 + 0x14;
    } while (iVar3 + 0x3c != iVar1);
    FUN_0001cfe0(param_1,iVar3);
  }
  FUN_0001c814(param_1 + 0x5b);
  for (piVar5 = (int *)param_1[0x52]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = piVar5[2];
    if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xc))(*(undefined4 *)(iVar1 + 8));
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    if (iVar3 != 0) {
      *(byte *)(iVar3 + 0x2a) = *(byte *)(iVar3 + 0x2a) | 2;
      FUN_00026344(param_1,iVar3);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_0001cfe0(param_1,iVar1);
  }
  FUN_0001c814(param_1 + 0x50);
  param_1[0xd] = 0;
  iVar1 = 0;
  if (param_1[0x3d] != 0) {
    FUN_000277f0(param_1);
    iVar1 = param_1[0x3d];
  }
  FUN_00027000(iVar1);
  iVar1 = 0;
  if (0 < param_1[0x2c]) {
    do {
      iVar3 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      (**(code **)(*param_1 + 0x34))(*param_1,*(undefined4 *)(param_1[0x2d] + iVar3));
    } while (iVar1 < param_1[0x2c]);
  }
  FUN_0001cfe0(param_1,param_1[0x2d]);
  param_1[0x15] = -0x4aca86d0;
  FUN_0001cfe0(param_1,*(undefined4 *)(param_1[4] + 0x1c));
  sqlite3_mutex_leave(param_1[3]);
  param_1[0x15] = -0x60c3d2cd;
  sqlite3_mutex_free(param_1[3]);
  if (*(char *)((int)param_1 + 0x106) != '\0') {
    sqlite3_free(param_1[0x48]);
  }
  sqlite3_free(param_1);
  return;
}
