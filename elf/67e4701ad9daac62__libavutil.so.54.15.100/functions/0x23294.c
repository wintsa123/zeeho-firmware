// 功能：将 param_1 写入 DAT_0005a1c0。
// 名称：av_log_set_callback
// 地址：0x23294
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_log_set_callback(undefined4 param_1)

{
  DAT_0005a1c0 = param_1;
  return;
}
