// 功能：通过过程链接表转发对 webrtc::EventPosix::Process 的调用。
// 名称：Process
// 地址：0x25034
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::EventPosix::Process(void)

{
  Process();
  return;
}
