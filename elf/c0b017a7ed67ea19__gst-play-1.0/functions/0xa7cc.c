// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_element_factory_make、g_malloc0_n、g_strv_length、strchr、gst_parse_bin_from_description，使用字符串 "playbin"，根据条件分支处理。
// 名称：FUN_0000a7cc
// 地址：0xa7cc
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0000a7cc(undefined4 param_1,char *param_2,char *param_3,int param_4,double param_5,int param_6,
            int param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;

  local_10 = (undefined4 *)gst_element_factory_make("playbin","playbin");
  if (local_10 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_14 = (undefined4 *)g_malloc0_n(1,0x40);
    *local_14 = param_1;
    uVar1 = g_strv_length(param_1);
    local_14[1] = uVar1;
    local_14[2] = 0xffffffff;
    local_14[3] = local_10;
    if (param_2 != (char *)0x0) {
      pcVar2 = strchr(param_2,0x20);
      if (pcVar2 == (char *)0x0) {
        local_c = gst_element_factory_make(param_2,0);
      }
      else {
        local_c = gst_parse_bin_from_description(param_2,1,0);
      }
      if (local_c == 0) {
        g_log(0,0x10,"Couldn\'t create specified audio sink \'%s\'",param_2);
      }
      else {
        g_object_set(local_14[3],"audio-sink",local_c,0);
      }
    }
    if (param_3 != (char *)0x0) {
      pcVar2 = strchr(param_3,0x20);
      if (pcVar2 == (char *)0x0) {
        local_c = gst_element_factory_make(param_3,0);
      }
      else {
        local_c = gst_parse_bin_from_description(param_3,1,0);
      }
      if (local_c == 0) {
        g_log(0,0x10,"Couldn\'t create specified video sink \'%s\'",param_3);
      }
      else {
        g_object_set(local_14[3],"video-sink",local_c,0);
      }
    }
    if (param_7 != 0) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = g_object_class_find_property(*local_10,"flags");
      g_value_init(&local_30,*(undefined4 *)(local_18 + 0xc));
      iVar3 = gst_value_deserialize(&local_30,param_7);
      if (iVar3 == 0) {
        g_printerr("Couldn\'t convert \'%s\' to playbin flags!\n",param_7);
      }
      else {
        g_object_set_property(local_14[3],"flags",&local_30);
      }
      g_value_unset(&local_30);
    }
    if (param_6 != 0) {
      uVar1 = g_signal_connect_data(local_14[3],"deep-notify",gst_object_default_deep_notify,0,0,0);
      local_14[0xb] = uVar1;
    }
    uVar1 = g_main_loop_new(0,0);
    local_14[4] = uVar1;
    uVar1 = gst_bus_add_watch(*(undefined4 *)(local_14[3] + 0x70),FUN_0000ae30,local_14);
    local_14[5] = uVar1;
    uVar4 = g_timeout_add(100,FUN_0000b66c,local_14);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    local_14[6] = (int)uVar4;
    local_14[7] = 0;
    local_14[8] = 0;
    local_14[9] = 0;
    local_14[10] = 4;
    local_14[0xc] = param_4;
    if (param_4 != 0) {
      g_signal_connect_data(local_14[3],"about-to-finish",FUN_0000bd68,local_14,0,0);
      uVar1 = extraout_r1;
    }
    if (param_5 != -1.0) {
      FUN_0000ad0c(local_14,uVar1,SUB84(param_5 - 1.0,0),(int)((ulonglong)(param_5 - 1.0) >> 0x20));
    }
    local_14[0xe] = 0;
    local_14[0xf] = 0x3ff00000;
    local_14[0xd] = 0;
  }
  return local_14;
}
