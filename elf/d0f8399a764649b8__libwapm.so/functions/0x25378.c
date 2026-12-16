// 功能：通过过程链接表转发对 webrtc::ThreadWrapper::CreateThread 的调用。
// 名称：CreateThread
// 地址：0x25378
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::ThreadWrapper::CreateThread(void)

{
  CreateThread();
  return;
}
