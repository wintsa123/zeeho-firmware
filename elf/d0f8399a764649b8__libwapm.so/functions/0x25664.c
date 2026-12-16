// 功能：通过过程链接表转发对 webrtc::FileWrapper::Create 的调用。
// 名称：Create
// 地址：0x25664
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::FileWrapper::Create(void)

{
  Create();
  return;
}
