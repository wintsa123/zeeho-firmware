// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_return_if_fail_warning、g_string_sized_new、FUN_0000a5d8、gst_discoverer_audio_info_get_language、FUN_0000a570，使用字符串 "gst_stream_audio_information_to_string"，根据条件分支处理，返回处理结果。
// 名称：FUN_0000a9f4
// 地址：0xa9f4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a9f4(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    g_return_if_fail_warning(0,"gst_stream_audio_information_to_string","info != NULL");
    uVar3 = 0;
  }
  else {
    uVar3 = g_string_sized_new(400);
    FUN_0000a5d8(param_1,uVar3,param_2);
    pcVar1 = (char *)gst_discoverer_audio_info_get_language(param_1);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "<unknown>";
    }
    FUN_0000a570(uVar3,param_2,"Language: %s\n",pcVar1);
    uVar2 = gst_discoverer_audio_info_get_channels(param_1);
    FUN_0000a570(uVar3,param_2,"Channels: %u\n",uVar2);
    uVar2 = gst_discoverer_audio_info_get_sample_rate(param_1);
    FUN_0000a570(uVar3,param_2,"Sample rate: %u\n",uVar2);
    uVar2 = gst_discoverer_audio_info_get_depth(param_1);
    FUN_0000a570(uVar3,param_2,"Depth: %u\n",uVar2);
    uVar2 = gst_discoverer_audio_info_get_bitrate(param_1);
    FUN_0000a570(uVar3,param_2,"Bitrate: %u\n",uVar2);
    uVar2 = gst_discoverer_audio_info_get_max_bitrate(param_1);
    FUN_0000a570(uVar3,param_2,"Max bitrate: %u\n",uVar2);
    uVar2 = gst_discoverer_stream_info_get_tags(param_1);
    FUN_0000a93c(param_2,uVar2);
    uVar3 = g_string_free(uVar3,0);
  }
  return uVar3;
}
