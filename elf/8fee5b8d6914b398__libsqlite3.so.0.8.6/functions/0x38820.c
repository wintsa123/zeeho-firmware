// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、sqlite3_strnicmp、FUN_000355e4，使用字符串 "sqlite_"，根据条件分支处理，返回处理结果。
// 名称：FUN_00038820
// 地址：0x38820
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00038820(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_2);
  if (((sVar1 & 0x3fffffff) < 7) ||
     (iVar2 = sqlite3_strnicmp(param_2,"sqlite_",7,sVar1 & 0x3fffffff,param_4), iVar2 != 0)) {
    return 0;
  }
  FUN_000355e4(param_1,"table %s may not be altered",param_2);
  return 1;
}
