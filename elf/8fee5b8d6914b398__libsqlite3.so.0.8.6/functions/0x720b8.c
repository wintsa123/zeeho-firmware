// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_vmprintf、sqlite3_exec、sqlite3_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000720b8
// 地址：0x720b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000720b8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (*param_1 != 0) {
    return;
  }
  iVar1 = sqlite3_vmprintf(param_3);
  if (iVar1 == 0) {
    *param_1 = 7;
    return;
  }
  iVar2 = sqlite3_exec(param_2,iVar1,0,0,0);
  *param_1 = iVar2;
  sqlite3_free(iVar1);
  return;
}
