// 功能：实现 sqlite3_mutex_free：执行同步、等待或加解锁操作；操作全局量 DAT_0009934c，根据条件分支处理，使用常量 0x00016ce0。
// 名称：sqlite3_mutex_free
// 地址：0x16cd8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_mutex_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00016ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0009934c)();
  return;
}
