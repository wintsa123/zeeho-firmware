// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_unref、av_frame_unref，读写参数对象字段。
// 名称：FUN_0004a4d8
// 地址：0x4a4d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0004a4d8(int param_1)

{
  av_buffer_unref(param_1 + 0x5f4);
  av_buffer_unref(param_1 + 0x614);
  av_buffer_unref(param_1 + 0x5f8);
  av_buffer_unref(param_1 + 0x618);
  av_buffer_unref(param_1 + 0x604);
  av_frame_unref(param_1);
  return;
}
