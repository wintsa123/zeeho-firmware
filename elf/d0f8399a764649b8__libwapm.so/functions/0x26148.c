// 功能：通过过程链接表转发对 webrtc::AudioBuffer::Mix 的调用。
// 名称：Mix
// 地址：0x26148
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::AudioBuffer::Mix(int param_1)

{
  Mix(param_1);
  return;
}
