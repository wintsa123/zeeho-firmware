// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave，操作全局量 DAT_000993b8、DAT_0009a1e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c6e8
// 地址：0x1c6e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c6e8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((param_1 < DAT_000993b8) || ((undefined4 *)DAT_0009a1e8 <= param_1)) {
    if (DAT_000992f8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001c75e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00099324)(param_1);
      return;
    }
    iVar2 = (*DAT_0009932c)(param_1);
    sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
    DAT_0009a208 = DAT_0009a208 - iVar2;
    DAT_0009a1f8 = DAT_0009a1f8 - iVar2;
    DAT_0009a21c = DAT_0009a21c + -1;
    (*DAT_00099324)(param_1);
    uVar1 = (undefined4)DAT_0009a1d8;
  }
  else {
    sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
    uVar1 = (undefined4)DAT_0009a1d8;
    DAT_0009a1f0._0_4_ = (int)DAT_0009a1f0 + 1;
    *param_1 = DAT_0009a1e8._4_4_;
    DAT_0009a204 = DAT_0009a204 + -1;
    DAT_0009a1e8._4_4_ = param_1;
  }
  sqlite3_mutex_leave(uVar1);
  return;
}
