// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_get_value、g_variant_print、g_print、g_variant_unref、g_free，使用字符串 "%s: %s "。
// 名称：FUN_0000a50c
// 地址：0xa50c
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a50c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = g_settings_get_value(param_1,param_2);
  uVar2 = g_variant_print(uVar1,1);
  g_print("%s: %s\n",param_2,uVar2);
  g_variant_unref(uVar1);
  g_free(uVar2);
  return;
}
