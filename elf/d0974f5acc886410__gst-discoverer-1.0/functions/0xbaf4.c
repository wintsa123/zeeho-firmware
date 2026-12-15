// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_uri_is_valid、g_dir_open、g_dir_read_name、g_strconcat、g_free，使用字符串 "Couldn\'t convert filename to URI: %s "，并访问全局量 DAT_0000d0b4，根据条件分支处理。
// 名称：FUN_0000baf4
// 地址：0xbaf4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000baf4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_28 = 0;
  iVar1 = gst_uri_is_valid(param_2);
  if (iVar1 == 0) {
    local_14 = g_dir_open(param_2,0,0);
    if (local_14 != 0) {
      while (local_18 = g_dir_read_name(local_14), local_18 != 0) {
        local_1c = g_strconcat(param_2,&DAT_0000d0b4,local_18,0);
        FUN_0000baf4(param_1,local_1c);
        g_free(local_1c);
      }
      g_dir_close(local_14);
      return;
    }
    iVar1 = g_path_is_absolute(param_2);
    if (iVar1 == 0) {
      local_20 = g_get_current_dir();
      local_10 = g_build_filename(local_20,param_2,0);
      g_free(local_20);
    }
    else {
      local_10 = g_strdup(param_2);
    }
    local_c = g_filename_to_uri(local_10,0,&local_28);
    g_free(local_10);
    local_10 = 0;
    if (local_28 != 0) {
      g_log(0,0x10,"Couldn\'t convert filename to URI: %s\n",*(undefined4 *)(local_28 + 8));
      g_clear_error(&local_28);
      return;
    }
  }
  else {
    local_c = g_strdup(param_2);
  }
  if (DAT_0001578c == 0) {
    g_print("Analyzing %s\n",local_c);
    local_24 = gst_discoverer_discover_uri(param_1,local_c,&local_28);
    FUN_0000b91c(local_24,local_28);
    g_clear_error(&local_28);
    if (local_24 != 0) {
      g_object_unref(local_24);
    }
  }
  else {
    gst_discoverer_discover_uri_async(param_1,local_c);
  }
  g_free(local_c);
  return;
}
