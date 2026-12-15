// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000210e8
// 地址：0x210e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000210e8(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_2 + 0x24);
  if ((uVar1 & 0x4400) == 0) {
    return;
  }
  if (((int)(uVar1 << 0x15) < 0) && (*(char *)(param_2 + 0x1c) != '\0')) {
    sqlite3_free(*(undefined4 *)(param_2 + 0x20));
    *(undefined1 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  else if (((int)(uVar1 << 0x11) < 0) && (*(int *)(param_2 + 0x20) != 0)) {
    FUN_0001cfe0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x20) + 0x10));
    FUN_0001cfe0(param_1,*(undefined4 *)(param_2 + 0x20));
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  return;
}
