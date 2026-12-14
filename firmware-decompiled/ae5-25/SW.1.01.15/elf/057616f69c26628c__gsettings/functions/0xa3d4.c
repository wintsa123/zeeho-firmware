// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_delay、FUN_0000a354、g_settings_list_children、g_settings_get_child、g_object_unref，操作全局量 DAT_000157f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000a3d4
// 地址：0xa3d4
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a3d4(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  g_settings_delay(DAT_000157f4);
  FUN_0000a354(DAT_000157f4);
  iVar1 = g_settings_list_children(DAT_000157f4);
  local_c = 0;
  while( true ) {
    if (*(int *)(iVar1 + local_c * 4) == 0) break;
    uVar2 = g_settings_get_child(DAT_000157f4,*(undefined4 *)(iVar1 + local_c * 4));
    FUN_0000a354(uVar2);
    g_object_unref(uVar2);
    local_c = local_c + 1;
  }
  g_strfreev(iVar1);
  g_settings_apply(DAT_000157f4);
  g_settings_sync();
  return;
}
