// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_settings_reset、g_settings_sync，操作全局量 DAT_000157f4、DAT_00015800。
// 名称：FUN_0000a320
// 地址：0xa320
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a320(void)

{
  g_settings_reset(DAT_000157f4,DAT_00015800);
  g_settings_sync();
  return;
}
