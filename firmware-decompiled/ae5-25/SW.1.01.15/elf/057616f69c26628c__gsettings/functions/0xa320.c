// 功能：功能未能确认；可见对 g_settings_reset、g_settings_sync 的调用。
// 名称：FUN_0000a320
// 地址：0xa320
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a320(void)

{
  g_settings_reset(DAT_000157f4,DAT_00015800);
  g_settings_sync();
  return;
}
