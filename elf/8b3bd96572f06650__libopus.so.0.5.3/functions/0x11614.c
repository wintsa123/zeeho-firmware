// 功能：通过过程链接表转发对 opus_encoder_ctl 的调用。
// 名称：opus_encoder_ctl
// 地址：0x11614
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_encoder_ctl(void)

{
  opus_encoder_ctl();
  return;
}
