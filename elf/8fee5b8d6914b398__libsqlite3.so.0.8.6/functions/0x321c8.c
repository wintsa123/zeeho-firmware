// 功能：实现 sqlite3_vtab_config：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_00031f9c、FUN_000277f0、sqlite3_mutex_leave，操作全局量 LAB_000321f0，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_vtab_config
// 地址：0x321c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_vtab_config(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_2 == 1) {
    if (*(int **)(param_1 + 0x150) != (int *)0x0) {
      iVar1 = 0;
      *(undefined1 *)(**(int **)(param_1 + 0x150) + 0x10) = param_3;
      goto LAB_000321f0;
    }
    iVar1 = FUN_00031f9c(0x1e375);
  }
  else {
    iVar1 = FUN_00031f9c(0x1e37d);
  }
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x34) = iVar1;
    FUN_000277f0(param_1,iVar1);
  }
LAB_000321f0:
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return iVar1;
}
