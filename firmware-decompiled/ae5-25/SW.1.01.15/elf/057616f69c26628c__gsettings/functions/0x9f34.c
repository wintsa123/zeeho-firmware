// 功能：功能未能确认；可见对 g_settings_list_children、g_settings_get_child 的调用。
// 名称：FUN_00009f34
// 地址：0x9f34
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009f34(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  FUN_00009e38(param_1);
  iVar1 = g_settings_list_children(param_1);
  local_c = 0;
  while( true ) {
    if (*(int *)(iVar1 + local_c * 4) == 0) break;
    uVar2 = g_settings_get_child(param_1,*(undefined4 *)(iVar1 + local_c * 4));
    FUN_00009f34(uVar2);
    g_object_unref(uVar2);
    local_c = local_c + 1;
  }
  g_strfreev(iVar1);
  return;
}
