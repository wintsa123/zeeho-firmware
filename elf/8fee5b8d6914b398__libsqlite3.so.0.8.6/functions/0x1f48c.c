// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_try、FUN_0001f404、sqlite3_mutex_enter，操作全局量 LAB_0001f444，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f48c
// 地址：0x1f48c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f48c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  param_1[3] = param_1[3] + 1;
  if (*(char *)((int)param_1 + 10) != '\0') {
    return;
  }
  iVar1 = sqlite3_mutex_try(*(undefined4 *)(param_1[1] + 0x38));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 4) = *param_1;
    *(undefined1 *)((int)param_1 + 10) = 1;
    return;
  }
  for (iVar1 = param_1[6]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    while (*(char *)(iVar1 + 10) == '\0') {
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 == 0) goto LAB_0001f444;
    }
    FUN_0001f404(*(undefined4 *)(iVar1 + 4),iVar1 + 10);
  }
LAB_0001f444:
  sqlite3_mutex_enter(*(undefined4 *)(param_1[1] + 0x38));
  puVar2 = (undefined4 *)param_1[6];
  *(undefined4 *)(param_1[1] + 4) = *param_1;
  *(undefined1 *)((int)param_1 + 10) = 1;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while (puVar2[3] == 0) {
      puVar2 = (undefined4 *)puVar2[6];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    sqlite3_mutex_enter(*(undefined4 *)(puVar2[1] + 0x38));
    *(undefined4 *)(puVar2[1] + 4) = *puVar2;
    *(undefined1 *)((int)puVar2 + 10) = 1;
    puVar2 = (undefined4 *)puVar2[6];
  } while( true );
}
