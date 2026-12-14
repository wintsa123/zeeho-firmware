// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_object_get、g_settings_list_keys、g_settings_get_value、g_variant_print、g_print，使用字符串 "schema-id"，包含循环遍历。
// 名称：FUN_00009e38
// 地址：0x9e38
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009e38(undefined4 param_1)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  g_object_get(param_1,"schema-id",&local_1c,0);
  local_10 = g_settings_list_keys(param_1);
  for (local_c = 0; *(int *)(local_10 + local_c * 4) != 0; local_c = local_c + 1) {
    local_14 = g_settings_get_value(param_1,*(undefined4 *)(local_10 + local_c * 4));
    local_18 = g_variant_print(local_14,1);
    g_print("%s %s %s\n",local_1c,*(undefined4 *)(local_10 + local_c * 4),local_18);
    g_variant_unref(local_14);
    g_free(local_18);
  }
  g_free(local_1c);
  g_strfreev(local_10);
  return;
}
