// 功能：A2DP 解码帧计数累加：把已接收帧计数加1（用于缓冲/丢帧统计）。
// 名称：a2dp_decoder_frames_put
// 地址：0x466bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_decoder_frames_put(void)

{
  DAT_0012656c._0_4_ = (int)DAT_0012656c + 1;
  return;
}
