// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_return_if_fail_warning、g_string_sized_new、FUN_0000a5d8、gst_discoverer_video_info_get_width、FUN_0000a570，使用字符串 "gst_stream_video_information_to_string"，根据条件分支处理，返回处理结果。
// 名称：FUN_0000ab8c
// 地址：0xab8c
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ab8c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (param_1 == 0) {
    g_return_if_fail_warning(0,"gst_stream_video_information_to_string","info != NULL");
    uVar4 = 0;
  }
  else {
    uVar4 = g_string_sized_new(500);
    FUN_0000a5d8(param_1,uVar4,param_2);
    uVar1 = gst_discoverer_video_info_get_width(param_1);
    FUN_0000a570(uVar4,param_2,"Width: %u\n",uVar1);
    uVar1 = gst_discoverer_video_info_get_height(param_1);
    FUN_0000a570(uVar4,param_2,"Height: %u\n",uVar1);
    uVar1 = gst_discoverer_video_info_get_depth(param_1);
    FUN_0000a570(uVar4,param_2,"Depth: %u\n",uVar1);
    uVar1 = gst_discoverer_video_info_get_framerate_num(param_1);
    uVar2 = gst_discoverer_video_info_get_framerate_denom(param_1);
    FUN_0000a570(uVar4,param_2,"Frame rate: %u/%u\n",uVar1,uVar2);
    uVar1 = gst_discoverer_video_info_get_par_num(param_1);
    uVar2 = gst_discoverer_video_info_get_par_denom(param_1);
    FUN_0000a570(uVar4,param_2,"Pixel aspect ratio: %u/%u\n",uVar1,uVar2);
    iVar3 = gst_discoverer_video_info_is_interlaced(param_1);
    if (iVar3 == 0) {
      pcVar5 = "false";
    }
    else {
      pcVar5 = "true";
    }
    FUN_0000a570(uVar4,param_2,"Interlaced: %s\n",pcVar5,uVar2);
    uVar1 = gst_discoverer_video_info_get_bitrate(param_1);
    FUN_0000a570(uVar4,param_2,"Bitrate: %u\n",uVar1);
    uVar1 = gst_discoverer_video_info_get_max_bitrate(param_1);
    FUN_0000a570(uVar4,param_2,"Max bitrate: %u\n",uVar1);
    uVar1 = gst_discoverer_stream_info_get_tags(param_1);
    FUN_0000a93c(param_2,uVar1);
    uVar4 = g_string_free(uVar4,0);
  }
  return uVar4;
}
