// 功能：通过过程链接表转发对 webrtc::TraceImpl::StopThread 的调用。
// 名称：StopThread
// 地址：0x25868
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::TraceImpl::StopThread(void)

{
  StopThread();
  return;
}
