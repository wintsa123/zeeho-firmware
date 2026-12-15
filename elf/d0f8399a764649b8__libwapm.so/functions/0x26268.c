// 功能：通过过程链接表转发对 webrtc::Trace::ReturnTrace 的调用。
// 名称：ReturnTrace
// 地址：0x26268
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::Trace::ReturnTrace(void)

{
  ReturnTrace();
  return;
}
