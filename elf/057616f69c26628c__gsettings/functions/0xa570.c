// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_signal_connect_data、g_strdup_printf、g_main_context_iteration，使用字符串 "changed"，并访问全局量 DAT_00015800，根据条件分支处理。
// 名称：FUN_0000a570
// 地址：0xa570
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a570(void)

{
  undefined4 uVar1;

  if (DAT_00015800 == 0) {
    g_signal_connect_data(DAT_000157f4,"changed",FUN_0000a50c,0,0,0);
  }
  else {
    uVar1 = g_strdup_printf("changed::%s",DAT_00015800);
    g_signal_connect_data(DAT_000157f4,uVar1,FUN_0000a50c,0,0,0);
  }
  do {
    g_main_context_iteration(0,1);
  } while( true );
}
