// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_discoverer_stream_info_get_caps、gst_caps_is_fixed、gst_caps_to_string、gst_pb_utils_get_codec_description、FUN_0000a550，使用字符串 "%*s%s: %s "，并访问全局量 DAT_00015794，根据条件分支处理。
// 名称：FUN_0000ae78
// 地址：0xae78
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ae78(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  iVar1 = gst_discoverer_stream_info_get_caps(param_1);
  if (iVar1 != 0) {
    iVar2 = gst_caps_is_fixed(iVar1);
    if ((iVar2 == 0) || (DAT_00015794 != 0)) {
      local_14 = gst_caps_to_string(iVar1);
    }
    else {
      local_14 = gst_pb_utils_get_codec_description(iVar1);
    }
    FUN_0000a550(iVar1);
  }
  uVar3 = gst_discoverer_stream_info_get_stream_type_nick(param_1);
  g_print("%*s%s: %s\n",param_2 << 1,&DAT_0000ce20,uVar3,local_14);
  if (local_14 != 0) {
    g_free(local_14);
    local_14 = 0;
  }
  if (DAT_00015794 != 0) {
    iVar1 = gst_discoverer_audio_info_get_type();
    if (param_1 == (int *)0x0) {
      local_18 = 0;
    }
    else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
      local_18 = g_type_check_instance_is_a(param_1,iVar1);
    }
    else {
      local_18 = 1;
    }
    if (local_18 == 0) {
      iVar1 = gst_discoverer_video_info_get_type();
      if (param_1 == (int *)0x0) {
        local_1c = 0;
      }
      else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
        local_1c = g_type_check_instance_is_a(param_1,iVar1);
      }
      else {
        local_1c = 1;
      }
      if (local_1c == 0) {
        iVar1 = gst_discoverer_subtitle_info_get_type();
        if (param_1 == (int *)0x0) {
          local_20 = 0;
        }
        else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
          local_20 = g_type_check_instance_is_a(param_1,iVar1);
        }
        else {
          local_20 = 1;
        }
        if (local_20 != 0) {
          local_14 = FUN_0000ad94(param_1,param_2 + 1);
        }
      }
      else {
        local_14 = FUN_0000ab8c(param_1,param_2 + 1);
      }
    }
    else {
      local_14 = FUN_0000a9f4(param_1,param_2 + 1);
    }
    if (local_14 != 0) {
      g_print(&DAT_0000cf2c,local_14);
      g_free(local_14);
    }
  }
  return;
}
