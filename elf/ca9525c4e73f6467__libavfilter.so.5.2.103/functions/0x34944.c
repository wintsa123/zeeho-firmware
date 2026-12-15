// 功能：实现 avfilter_get_audio_buffer_ref_from_arrays：查询、读取或获取所需数据；调用 av_get_channel_layout_nb_channels、avfilter_get_audio_buffer_ref_from_arrays_channels。
// 名称：avfilter_get_audio_buffer_ref_from_arrays
// 地址：0x34944
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_get_audio_buffer_ref_from_arrays
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  av_get_channel_layout_nb_channels(param_7,param_8);
  avfilter_get_audio_buffer_ref_from_arrays_channels(param_1,param_2,param_3,param_4);
  return;
}
