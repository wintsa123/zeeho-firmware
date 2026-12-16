// 功能：通过过程链接表转发对 webrtc::EventWrapper::Create 的调用。
// 名称：Create
// 地址：0x25950
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::EventWrapper::Create(void)

{
  Create();
  return;
}
