// 功能：功能未能确认；可见对 g_settings_schema_source_list_schemas、g_strfreev 的调用。
// 名称：FUN_00009b5c
// 地址：0x9b5c
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009b5c(void)

{
  undefined4 local_c;

  g_settings_schema_source_list_schemas(DAT_000157f0,1,&local_c,0);
  FUN_00009ab0(local_c);
  g_strfreev(local_c);
  return;
}
