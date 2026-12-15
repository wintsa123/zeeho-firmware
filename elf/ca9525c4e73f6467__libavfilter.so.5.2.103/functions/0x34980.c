// 功能：实现 avfilter_get_video_buffer_ref_from_frame：查询、读取或获取所需数据；调用 avfilter_get_video_buffer_ref_from_arrays、avfilter_copy_frame_props、avfilter_unref_bufferp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avfilter_get_video_buffer_ref_from_frame
// 地址：0x34980
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * avfilter_get_video_buffer_ref_from_frame(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_14 [2];

  local_14[0] = (undefined4 *)
                avfilter_get_video_buffer_ref_from_arrays
                          (param_1,param_1 + 0x20,param_2,*(undefined4 *)(param_1 + 0x44),
                           *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x50));
  if ((local_14[0] != (undefined4 *)0x0) &&
     (iVar1 = avfilter_copy_frame_props(local_14[0],param_1), iVar1 < 0)) {
    *(undefined4 *)*local_14[0] = 0;
    avfilter_unref_bufferp(local_14);
  }
  return local_14[0];
}
