// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_schema_key_get_value_type、g_variant_parse、g_variant_type_equal、g_clear_error、g_variant_new_string，使用字符串 "')) { g_clear_error(&local_1c); local…"，并访问全局量 DAT_000157fc，根据条件分支处理。
// 名称：FUN_0000a628
// 地址：0xa628
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a628(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_1c = 0;
  local_10 = 0;
  local_14 = g_settings_schema_key_get_value_type(DAT_000157fc);
  local_c = g_variant_parse(local_14,DAT_00015804,0,0,&local_1c);
  if ((((local_c == 0) && (iVar1 = g_variant_type_equal(local_14,&DAT_0000c92c), iVar1 != 0)) &&
      (*DAT_00015804 != '\'')) && (*DAT_00015804 != '\"')) {
    g_clear_error(&local_1c);
    local_c = g_variant_new_string(DAT_00015804);
  }
  if (local_c == 0) {
    local_18 = g_variant_parse_error_print_context(local_1c,DAT_00015804);
    g_printerr(&DAT_0000c930,local_18);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar1 = g_settings_schema_key_range_check(DAT_000157fc,local_c);
  if (iVar1 == 0) {
    uVar2 = gettext("The provided value is outside of the valid range\n");
    g_printerr(uVar2);
    g_variant_unref(local_c);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar1 = g_settings_set_value(DAT_000157f4,DAT_00015800,local_c);
  if (iVar1 == 0) {
    uVar2 = gettext("The key is not writable\n");
    g_printerr(uVar2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  g_settings_sync();
  g_free(local_10);
  return;
}
