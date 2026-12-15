// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ff80、FUN_0001bfac、FUN_0007db7c、sqlite3_result_double，根据条件分支处理。
// 名称：FUN_00030928
// 地址：0x30928
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00030928(undefined4 param_1)

{
  int iVar1;
  double dVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  char local_16;

  iVar1 = FUN_0002ff80();
  if (iVar1 == 0) {
    if (local_16 == '\0') {
      FUN_0001bfac(&local_40);
    }
    dVar2 = (double)FUN_0007db7c(local_40,uStack_3c);
    sqlite3_result_double(SUB84(dVar2 / 86400000.0,0),param_1);
  }
  return;
}
