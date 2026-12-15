// 功能：实现 av_frame_set_pkt_duration：设置、写入或发送数据；读写参数对象字段，使用常量 0x1c0、0x1c4。
// 名称：av_frame_set_pkt_duration
// 地址：0x205c4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_pkt_duration(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1c0) = param_3;
  *(undefined4 *)(param_1 + 0x1c4) = param_4;
  return;
}
