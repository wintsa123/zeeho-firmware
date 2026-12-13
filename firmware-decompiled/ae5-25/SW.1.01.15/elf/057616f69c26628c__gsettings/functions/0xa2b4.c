// 功能：功能未能确认；可见对 g_settings_get_value、g_variant_print 的调用。
// 名称：FUN_0000a2b4
// 地址：0xa2b4
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a2b4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = g_settings_get_value(DAT_000157f4,DAT_00015800);
  uVar2 = g_variant_print(uVar1,1);
  g_print(&DAT_0000c854,uVar2);
  g_variant_unref(uVar1);
  g_free(uVar2);
  return;
}
