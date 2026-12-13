// 功能：功能未能确认；可见对 g_settings_list_keys、g_strfreev 的调用。
// 名称：FUN_00009bf8
// 地址：0x9bf8
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009bf8(void)

{
  undefined4 uVar1;

  uVar1 = g_settings_list_keys(DAT_000157f4);
  FUN_00009ab0(uVar1);
  g_strfreev(uVar1);
  return;
}
