// 功能：功能未能确认；可见对 g_signal_connect_data、g_strdup_printf 的调用。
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
