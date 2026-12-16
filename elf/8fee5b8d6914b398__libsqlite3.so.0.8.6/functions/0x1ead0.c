// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave、FUN_0001c430，操作全局量 DAT_0009a1b4、DAT_0009a1c8，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ead0
// 地址：0x1ead0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ead0(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if ((int)param_1 <= DAT_0009a1b4) {
    sqlite3_mutex_enter(DAT_0009a1c8);
    puVar1 = DAT_0009a1cc;
    if (DAT_0009a1cc != (undefined4 *)0x0) {
      DAT_0009a1d0 = DAT_0009a1d0 + -1;
      DAT_0009a1cc = (undefined4 *)*DAT_0009a1cc;
      DAT_0009a1d4 = (uint)(DAT_0009a1d0 < DAT_0009a1bc);
      if (DAT_0009a23c < param_1) {
        DAT_0009a23c = param_1;
      }
      DAT_0009a1fc = DAT_0009a1fc + 1;
      if (DAT_0009a224 < DAT_0009a1fc) {
        DAT_0009a224 = DAT_0009a1fc;
      }
      sqlite3_mutex_leave(DAT_0009a1c8);
      return puVar1;
    }
    sqlite3_mutex_leave(DAT_0009a1c8);
  }
  puVar1 = (undefined4 *)FUN_0001c430(param_1,(int)param_1 >> 0x1f);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = (*DAT_0009932c)();
  sqlite3_mutex_enter(DAT_0009a1c8);
  if (DAT_0009a23c < param_1) {
    DAT_0009a23c = param_1;
  }
  DAT_0009a200 = DAT_0009a200 + iVar2;
  if (DAT_0009a228 < DAT_0009a200) {
    DAT_0009a228 = DAT_0009a200;
  }
  sqlite3_mutex_leave(DAT_0009a1c8);
  return puVar1;
}
