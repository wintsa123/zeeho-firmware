// 功能：实现 avfilter_get_audio_buffer_ref_from_frame：查询、读取或获取所需数据；调用 av_frame_get_channels、av_frame_get_channel_layout、av_get_channel_layout_nb_channels、av_log、avfilter_get_audio_buffer_ref_from_arrays_channels，使用字符串 "Layout indicates a different number of channe…"，…
// 名称：avfilter_get_audio_buffer_ref_from_frame
// 地址：0x349c4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * avfilter_get_audio_buffer_ref_from_frame(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 *local_24 [2];

  uVar1 = av_frame_get_channels();
  lVar4 = av_frame_get_channel_layout(param_1);
  if (lVar4 != 0) {
    iVar2 = av_get_channel_layout_nb_channels();
    iVar3 = av_frame_get_channels(param_1);
    if (iVar2 != iVar3) {
      av_log(0,0x10,"Layout indicates a different number of channels than actually present\n");
      return (undefined4 *)0x0;
    }
  }
  local_24[0] = (undefined4 *)
                avfilter_get_audio_buffer_ref_from_arrays_channels
                          (*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x20),param_2,
                           *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),uVar1,
                           lVar4);
  if ((local_24[0] != (undefined4 *)0x0) &&
     (iVar2 = avfilter_copy_frame_props(local_24[0],param_1), iVar2 < 0)) {
    *(undefined4 *)*local_24[0] = 0;
    avfilter_unref_bufferp(local_24);
  }
  return local_24[0];
}
