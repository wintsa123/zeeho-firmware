// 功能：功能未能确认；可见对 g_settings_schema_source_list_schemas、g_strfreev 的调用。
// 名称：FUN_00009bac
// 地址：0x9bac
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009bac(void)

{
  undefined4 local_c;

  g_settings_schema_source_list_schemas(DAT_000157f0,1,0,&local_c);
  FUN_00009ab0(local_c);
  g_strfreev(local_c);
  return;
}
