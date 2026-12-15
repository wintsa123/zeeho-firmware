// 功能：实现 av_frame_set_best_effort_timestamp：设置、写入或发送数据；读写参数对象字段，使用常量 0x1b0、0x1b4。
// 名称：av_frame_set_best_effort_timestamp
// 地址：0x205b4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_set_best_effort_timestamp
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1b0) = param_3;
  *(undefined4 *)(param_1 + 0x1b4) = param_4;
  return;
}
