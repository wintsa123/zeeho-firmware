// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、bindtextdomain、bind_textdomain_codeset、textdomain、g_set_prgname，使用字符串 "version"，并访问全局量 DAT_00016410，根据条件分支处理。
// 名称：FUN_0000c408
// 地址：0xc408
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000c408(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_78;
  undefined4 local_74 [2];
  char *local_6c [4];
  undefined4 *local_5c;
  char *local_58;
  undefined *local_50;
  undefined4 local_44;
  int **local_40;
  int local_18;
  int *local_14;
  uint local_10;
  undefined4 local_c;

  local_14 = (int *)0x0;
  local_18 = 0;
  local_78 = param_2;
  local_74[0] = param_1;
  memset(local_6c,0,0x54);
  local_6c[0] = "version";
  local_5c = &DAT_00016410;
  local_58 = "Print version information and exit";
  local_50 = &DAT_0000dc28;
  local_44 = 6;
  local_40 = &local_14;
  bindtextdomain("gstreamer-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gstreamer-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gstreamer-1.0","UTF-8");
  textdomain("gstreamer-1.0");
  g_set_prgname("gst-stats-1.0");
  local_c = g_option_context_new(&DAT_0000dde8);
  g_option_context_add_main_entries(local_c,local_6c,"gstreamer-1.0");
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_c,uVar1);
  iVar2 = g_option_context_parse(local_c,local_74,&local_78,&local_18);
  if (iVar2 == 0) {
    if (*(int *)(local_18 + 8) == 0) {
      pcVar3 = "(NULL)";
    }
    else {
      pcVar3 = *(char **)(local_18 + 8);
    }
    g_print("Error initializing: %s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  g_option_context_free(local_c);
  FUN_00009710();
  if ((local_14 == (int *)0x0) || (*local_14 == 0)) {
    uVar1 = g_get_prgname();
    g_print("Please give one filename to %s\n\n",uVar1);
    uVar1 = 1;
  }
  else {
    local_10 = g_strv_length(local_14);
    if ((local_10 == 0) || (1 < local_10)) {
      uVar1 = g_get_prgname();
      g_print("Please give exactly one filename to %s (%d given).\n\n",uVar1,local_10);
      uVar1 = 1;
    }
    else {
      iVar2 = FUN_0000b6cc();
      if (iVar2 != 0) {
        FUN_0000be5c(*local_14);
        FUN_0000b938();
      }
      FUN_0000b870();
      g_strfreev(local_14);
      uVar1 = 0;
    }
  }
  return uVar1;
}
