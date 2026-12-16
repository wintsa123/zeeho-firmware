// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、FUN_000277f0，操作全局量 DAT_00085430，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000278a8
// 地址：0x278a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined * FUN_000278a8(int *param_1,uint param_2)

{
  undefined *puVar1;

  if (param_1 == (int *)0x0) {
    return &DAT_00085430;
  }
  sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
  if ((param_1[0x1a] == 0) || (*(ushort *)(param_1 + 0x23) <= param_2)) {
    *(undefined4 *)(*param_1 + 0x34) = 0x19;
    FUN_000277f0();
    puVar1 = &DAT_00085430;
  }
  else {
    puVar1 = (undefined *)(param_2 * 0x28 + param_1[0x1a]);
  }
  return puVar1;
}
