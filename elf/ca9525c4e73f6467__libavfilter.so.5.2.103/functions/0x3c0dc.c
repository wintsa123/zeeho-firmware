// 功能：将调用转交给 av_buffersink_get_frame_flags。
// 名称：av_buffersink_get_frame
// 地址：0x3c0dc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_buffersink_get_frame(undefined4 param_1,undefined4 param_2)

{
  av_buffersink_get_frame_flags(param_1,param_2,0);
  return;
}
