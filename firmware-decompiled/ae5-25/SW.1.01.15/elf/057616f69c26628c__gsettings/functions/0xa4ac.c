// 功能：功能未能确认；可见对 g_settings_is_writable、g_print 的调用。
// 名称：FUN_0000a4ac
// 地址：0xa4ac
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a4ac(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = g_settings_is_writable(DAT_000157f4,DAT_00015800);
  if (iVar1 == 0) {
    pcVar2 = "false";
  }
  else {
    pcVar2 = "true";
  }
  g_print(&DAT_0000c854,pcVar2);
  return;
}
