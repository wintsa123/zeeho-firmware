// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_file_get_contents、g_printerr、g_clear_error、g_hash_table_new_full、g_markup_parse_context_new，使用字符串 "%s: %s. "，并访问全局量 DAT_0000e9a0，根据条件分支处理。
// 名称：FUN_0000c72c
// 地址：0xc72c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000c72c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_bc [64];
  int local_7c;
  char *local_78;
  undefined1 auStack_74 [24];
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  code *local_34;
  code *local_30;
  code *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  size_t local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_28 = 0;
  local_24 = 0;
  local_34 = FUN_0000b91c;
  local_30 = FUN_0000bd14;
  local_2c = FUN_0000c634;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_54 = 0;
  local_c = 0;
  iVar1 = g_file_get_contents(param_1,&local_58,&local_5c,&local_54);
  if (iVar1 == 0) {
    g_printerr(&DAT_0000e9a0,*(undefined4 *)(local_54 + 8));
    g_clear_error(&local_54);
    local_c = 0;
  }
  else {
    local_50 = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,FUN_0000b8dc);
    local_4c = param_2;
    local_10 = g_markup_parse_context_new(&local_34,6,&local_50,0);
    iVar1 = g_markup_parse_context_parse(local_10,local_58,local_5c,&local_54);
    if ((iVar1 == 0) || (iVar1 = g_markup_parse_context_end_parse(local_10,&local_54), iVar1 == 0))
    {
      g_printerr("%s: %s.\n",param_1,*(undefined4 *)(local_54 + 8));
      g_clear_error(&local_54);
    }
    else if (param_2 == 0) {
      local_c = g_hash_table_ref(local_50);
    }
    else {
      local_c = FUN_0000a53c(0,0);
      g_hash_table_iter_init(auStack_74,local_50);
      while (iVar1 = g_hash_table_iter_next(auStack_74,&local_78,&local_7c), iVar1 != 0) {
        local_14 = strlen(local_78);
        local_18 = g_strdup(local_78);
        local_1c = FUN_0000a624(local_c,local_78);
        uVar2 = FUN_0000bb68(local_c,local_18,local_14);
        FUN_0000a7f8(local_1c,uVar2);
        g_free(local_18);
        uVar2 = g_variant_type_checked_("(uuay)");
        g_variant_builder_init(auStack_bc,uVar2);
        g_variant_builder_add(auStack_bc,&DAT_0000e9b8,*(undefined4 *)(local_7c + 0xc));
        g_variant_builder_add(auStack_bc,&DAT_0000e9b8,*(undefined4 *)(local_7c + 0x10));
        uVar2 = g_variant_type_checked_(&DAT_0000e9bc);
        local_20 = g_variant_new_from_data
                             (uVar2,*(undefined4 *)(local_7c + 4),*(undefined4 *)(local_7c + 8),1,
                              g_free,*(undefined4 *)(local_7c + 4));
        g_variant_builder_add_value(auStack_bc,local_20);
        *(undefined4 *)(local_7c + 4) = 0;
        uVar2 = g_variant_builder_end(auStack_bc);
        FUN_0000a6e8(local_1c,uVar2);
      }
    }
    g_hash_table_unref(local_50);
    g_markup_parse_context_free(local_10);
    g_free(local_58);
  }
  return local_c;
}
