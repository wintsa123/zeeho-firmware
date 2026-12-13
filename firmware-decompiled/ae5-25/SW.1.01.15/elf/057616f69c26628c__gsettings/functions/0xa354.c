// 功能：功能未能确认；可见对 g_settings_list_keys、g_settings_reset 的调用。
// 名称：FUN_0000a354
// 地址：0xa354
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a354(undefined4 param_1)

{
  int iVar1;
  int local_c;

  iVar1 = g_settings_list_keys(param_1);
  local_c = 0;
  while( true ) {
    if (*(int *)(iVar1 + local_c * 4) == 0) break;
    g_settings_reset(param_1,*(undefined4 *)(iVar1 + local_c * 4));
    local_c = local_c + 1;
  }
  g_strfreev(iVar1);
  return;
}
