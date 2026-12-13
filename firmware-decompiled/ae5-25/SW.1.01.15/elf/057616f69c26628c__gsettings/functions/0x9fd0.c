// 功能：功能未能确认；可见对 g_settings_schema_source_list_schemas、g_settings_new 的调用。
// 名称：FUN_00009fd0
// 地址：0x9fd0
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009fd0(void)

{
  int local_14;
  undefined4 local_10;
  int local_c;

  if (DAT_000157f4 == 0) {
    g_settings_schema_source_list_schemas(DAT_000157f0,1,&local_14,0);
    for (local_c = 0; *(int *)(local_14 + local_c * 4) != 0; local_c = local_c + 1) {
      local_10 = g_settings_new(*(undefined4 *)(local_14 + local_c * 4));
      FUN_00009f34(local_10);
      g_object_unref(local_10);
    }
    g_strfreev(local_14);
  }
  else {
    FUN_00009f34(DAT_000157f4);
  }
  return;
}
