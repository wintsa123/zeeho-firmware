// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave、sqlite3_free，操作全局量 DAT_0009a1c0、DAT_0009a1c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ebc0
// 地址：0x1ebc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ebc0(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((param_1 < DAT_0009a1c0) || (DAT_0009a1c4 <= param_1)) {
    iVar1 = (*DAT_0009932c)(param_1);
    sqlite3_mutex_enter(DAT_0009a1c8);
    DAT_0009a200 = DAT_0009a200 - iVar1;
    sqlite3_mutex_leave(DAT_0009a1c8);
    sqlite3_free(param_1);
    return;
  }
  sqlite3_mutex_enter(DAT_0009a1c8);
  iVar1 = DAT_0009a1bc;
  DAT_0009a1d0 = DAT_0009a1d0 + 1;
  *param_1 = DAT_0009a1cc;
  DAT_0009a1fc = DAT_0009a1fc + -1;
  DAT_0009a1d4 = (uint)(DAT_0009a1d0 < iVar1);
  DAT_0009a1cc = param_1;
  sqlite3_mutex_leave(DAT_0009a1c8);
  return;
}
