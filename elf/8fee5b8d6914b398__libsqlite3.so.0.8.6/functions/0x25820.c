// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000256e4、FUN_0001c7f8、FUN_000258a8、sqlite3_free，根据条件分支处理。
// 名称：FUN_00025820
// 地址：0x25820
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025820(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_14 [2];

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[6] != 0) {
    piVar1 = (int *)*param_1;
    if (*piVar1 != 0) {
      local_14[0] = 1;
      FUN_000256e4(*piVar1,local_14);
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    if (param_1[8] != 0) {
      FUN_0001c7f8();
    }
    if (param_1[0xc] != 0) {
      FUN_0001c7f8();
    }
  }
  FUN_000258a8(param_1[1]);
  sqlite3_free(param_1);
  return;
}
