// 功能：实现 av_downmix_info_update_side_data：设置、写入或发送数据；调用 av_frame_get_side_data、av_frame_new_side_data，根据条件分支处理，返回处理结果。
// 名称：av_downmix_info_update_side_data
// 地址：0x1daa8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_downmix_info_update_side_data(undefined4 param_1)

{
  int iVar1;

  iVar1 = av_frame_get_side_data(param_1,4);
  if ((iVar1 == 0) && (iVar1 = av_frame_new_side_data(param_1,4,0x30), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}
