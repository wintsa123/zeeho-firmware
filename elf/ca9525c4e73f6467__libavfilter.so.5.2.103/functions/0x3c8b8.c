// 功能：实现 av_buffersrc_add_frame_flags：设置、写入或发送数据；调用 av_get_channel_layout_nb_channels、av_frame_get_channels、av_log、av_frame_alloc、av_frame_ref，使用字符串 "Layout indicates a different number of channe…"，根据条件分支处理，读写参数对象字段。
// 名称：av_buffersrc_add_frame_flags
// 地址：0x3c8b8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int av_buffersrc_add_frame_flags(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_1c;

  local_1c = 0;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x160) != 0 || *(int *)(param_2 + 0x164) != 0) {
      iVar1 = av_get_channel_layout_nb_channels();
      iVar2 = av_frame_get_channels(param_2);
      if (iVar1 != iVar2) {
        av_log(0,0x10,"Layout indicates a different number of channels than actually present\n");
        return -0x16;
      }
    }
    if (param_3 << 0x1c < 0) {
      local_1c = av_frame_alloc();
      if (local_1c == 0) {
        iVar1 = -0xc;
      }
      else {
        iVar1 = av_frame_ref(local_1c,param_2);
        if (-1 < iVar1) {
          iVar1 = FUN_0003c648(param_1,local_1c,param_3);
        }
        av_frame_free(&local_1c);
      }
      return iVar1;
    }
  }
  iVar1 = FUN_0003c648(param_1,param_2,param_3);
  return iVar1;
}
