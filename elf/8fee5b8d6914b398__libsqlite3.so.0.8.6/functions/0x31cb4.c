// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002ff80、FUN_0001c268、sqlite3_snprintf、sqlite3_result_text，使用字符串 "%02d:%02d:%02d"，根据条件分支处理。
// 名称：FUN_00031cb4
// 地址：0x31cb4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031cb4(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_a8 [20];
  undefined4 local_94;
  undefined4 local_90;
  double local_88;
  char local_7f;
  undefined1 auStack_74 [100];

  iVar1 = FUN_0002ff80();
  if (iVar1 == 0) {
    if (local_7f == '\0') {
      FUN_0001c268(auStack_a8);
    }
    sqlite3_snprintf(100,auStack_74,"%02d:%02d:%02d",local_94,local_90,(int)(longlong)local_88);
    sqlite3_result_text(param_1,auStack_74,0xffffffff);
  }
  return;
}
