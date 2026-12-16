// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，操作全局量 DAT_0009932c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cfe0
// 地址：0x1cfe0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cfe0(int param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c8) != 0) {
      if (((param_1 == 0) || (param_2 < *(undefined4 **)(param_1 + 0x120))) ||
         (*(undefined4 **)(param_1 + 0x124) <= param_2)) {
        iVar1 = (*DAT_0009932c)();
        **(int **)(param_1 + 0x1c8) = **(int **)(param_1 + 0x1c8) + iVar1;
        return;
      }
      **(int **)(param_1 + 0x1c8) = **(int **)(param_1 + 0x1c8) + (uint)*(ushort *)(param_1 + 0x104)
      ;
      return;
    }
    if ((*(undefined4 **)(param_1 + 0x120) <= param_2) &&
       (param_2 < *(undefined4 **)(param_1 + 0x124))) {
      iVar1 = *(int *)(param_1 + 0x108);
      *param_2 = *(undefined4 *)(param_1 + 0x11c);
      *(undefined4 **)(param_1 + 0x11c) = param_2;
      *(int *)(param_1 + 0x108) = iVar1 + -1;
      return;
    }
  }
  sqlite3_free(param_2);
  return;
}
