// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_list_keys、FUN_00009ab0、g_strfreev，操作全局量 DAT_000157f4。
// 名称：FUN_00009bf8
// 地址：0x9bf8
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009bf8(void)

{
  undefined4 uVar1;

  uVar1 = g_settings_list_keys(DAT_000157f4);
  FUN_00009ab0(uVar1);
  g_strfreev(uVar1);
  return;
}
