// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：av_audio_fifo_size
// 地址：0x198d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_audio_fifo_size(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
