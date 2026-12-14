// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_settings_schema_get_path，返回处理结果。
// 名称：FUN_00009868
// 地址：0x9868
// 组件：gsettings
// 反编译器：Ghidra 12.2

bool FUN_00009868(undefined4 param_1)

{
  int iVar1;

  iVar1 = g_settings_schema_get_path(param_1);
  return iVar1 == 0;
}
