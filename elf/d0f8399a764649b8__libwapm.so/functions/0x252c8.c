// 功能：通过过程链接表转发对 webrtc::EventPosix::Create 的调用。
// 名称：Create
// 地址：0x252c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::EventPosix::Create(void)

{
  Create();
  return;
}
