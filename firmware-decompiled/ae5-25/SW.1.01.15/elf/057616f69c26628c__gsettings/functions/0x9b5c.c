// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_schema_source_list_schemas、FUN_00009ab0、g_strfreev，操作全局量 DAT_000157f0。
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
