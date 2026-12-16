// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002ff80、FUN_0001c320、sqlite3_snprintf、sqlite3_result_text，使用字符串 "%04d-%02d-%02d %02d:%02d:%02d"，根据条件分支处理。
// 名称：FUN_00031c50
// 地址：0x31c50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031c50(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  double local_90;
  undefined1 auStack_7c [104];

  iVar1 = FUN_0002ff80();
  if (iVar1 == 0) {
    FUN_0001c320(auStack_b0);
    sqlite3_snprintf(100,auStack_7c,"%04d-%02d-%02d %02d:%02d:%02d",local_a8,local_a4,local_a0,
                     local_9c,local_98,(int)(longlong)local_90);
    sqlite3_result_text(param_1,auStack_7c,0xffffffff);
    return;
  }
  return;
}
