// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cce0
// 地址：0x1cce0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cce0(short *param_1)

{
  short *psVar1;

  psVar1 = (short *)((int)param_1 - *(int *)(param_1 + -2));
  if (param_1 == psVar1 + 10) {
    *(undefined1 *)((int)psVar1 + 1) = 0;
    if (*psVar1 != 0) {
      return;
    }
    if ((char)psVar1[1] == '\0') goto sqlite3_free;
  }
  else {
    *(undefined1 *)(psVar1 + 1) = 0;
    if (*psVar1 == 0) {
sqlite3_free:
      sqlite3_free();
      return;
    }
  }
  return;
}
