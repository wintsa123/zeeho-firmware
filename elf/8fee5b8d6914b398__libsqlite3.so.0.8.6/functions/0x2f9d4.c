// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00017a50、dlerror、sqlite3_snprintf、FUN_00017a6c，使用字符串 "%s"，根据条件分支处理。
// 名称：FUN_0002f9d4
// 地址：0x2f9d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002f9d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_00017a50();
  iVar1 = dlerror();
  if (iVar1 != 0) {
    sqlite3_snprintf(param_2,param_3,"%s",iVar1);
  }
  FUN_00017a6c();
  return;
}
