// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gst_message_parse_state_changed、gst_element_state_get_name、g_strdup_printf、g_strconcat、gst_debug_bin_to_dot_file_with_ts，使用字符串 "%s_%s"，并访问全局量 DAT_0000ed50，根据条件分支处理。
// 名称：FUN_0000cae4
// 地址：0xcae4
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000cae4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  if ((*(int *)(param_2 + 0x24) == 0x40) && (*(int *)(param_2 + 0x30) == param_3)) {
    local_14 = param_3;
    gst_message_parse_state_changed(param_2,&local_24,&local_28,auStack_2c);
    uVar1 = gst_element_state_get_name(local_24);
    uVar2 = gst_element_state_get_name(local_28);
    local_18 = g_strdup_printf("%s_%s",uVar1,uVar2);
    local_1c = g_strconcat("gst-launch.",local_18,0);
    gst_debug_bin_to_dot_file_with_ts(local_14,0xf,local_1c);
    g_free(local_1c);
    uVar1 = g_get_tmp_dir();
    local_20 = g_strconcat(uVar1,&DAT_0000ed50,"gst-launch",&DAT_0000ed50,local_18,0);
    g_file_test(local_20,0x10);
    g_free(local_20);
    g_free(local_18);
  }
  return 1;
}
