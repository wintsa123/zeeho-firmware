// 功能：将调用转交给 av_buffersrc_add_frame_flags。
// 名称：av_buffersrc_write_frame
// 地址：0x3c948
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_buffersrc_write_frame(undefined4 param_1,undefined4 param_2)

{
  av_buffersrc_add_frame_flags(param_1,param_2,8);
  return;
}
