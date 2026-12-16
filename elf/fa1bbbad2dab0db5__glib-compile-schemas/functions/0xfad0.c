// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_hash_table_new_full、g_hash_table_unref、g_file_get_contents、fprintf、g_clear_error，使用字符串 "%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000fad0
// 地址：0xfad0
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000fad0(int *param_1,int param_2)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  code *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 *local_14;

  local_24 = 0;
  local_20 = 0;
  local_30 = FUN_0000e8d8;
  local_2c = FUN_0000f468;
  local_28 = FUN_0000f69c;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_60 = 0;
  local_54 = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,FUN_0000c0ec);
  local_58 = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,FUN_0000c0ec);
  local_5c = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,FUN_0000db54);
  local_6c = param_1;
  do {
    while( true ) {
      local_18 = (char *)*local_6c;
      if (local_18 == (char *)0x0) {
        g_hash_table_unref(local_58);
        g_hash_table_unref(local_54);
        return local_5c;
      }
      iVar1 = g_file_get_contents(local_18,&local_64,&local_68,&local_60);
      if (iVar1 != 0) break;
      fprintf(stderr,"%s\n",*(undefined4 *)(local_60 + 8));
      g_clear_error(&local_60);
      local_6c = local_6c + 1;
    }
    local_1c = g_markup_parse_context_new(&local_30,0xe,&local_5c,0);
    iVar1 = g_markup_parse_context_parse(local_1c,local_64,local_68,&local_60);
    if ((iVar1 == 0) || (iVar1 = g_markup_parse_context_end_parse(local_1c,&local_60), iVar1 == 0))
    {
      for (local_14 = local_50; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[1])
      {
        g_hash_table_remove(local_5c,*local_14);
      }
      for (local_14 = local_4c; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[1])
      {
        g_hash_table_remove(local_58,*local_14);
      }
      for (local_14 = local_48; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[1])
      {
        g_hash_table_remove(local_54,*local_14);
      }
      fprintf(stderr,"%s: %s.  ",local_18,*(char **)(local_60 + 8));
      g_clear_error(&local_60);
      __stream = stderr;
      if (param_2 != 0) {
        pcVar2 = (char *)gettext("--strict was specified; exiting.\n");
        fprintf(__stream,pcVar2);
        g_hash_table_unref(local_5c);
        g_hash_table_unref(local_58);
        g_hash_table_unref(local_54);
        return 0;
      }
      pcVar2 = (char *)gettext("This entire file has been ignored.\n");
      fprintf(__stream,pcVar2);
    }
    g_markup_parse_context_free(local_1c);
    g_slist_free(local_50);
    g_slist_free(local_4c);
    g_slist_free(local_48);
    local_50 = (undefined4 *)0x0;
    local_4c = (undefined4 *)0x0;
    local_48 = (undefined4 *)0x0;
    local_6c = local_6c + 1;
  } while( true );
}
