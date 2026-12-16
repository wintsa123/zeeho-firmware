// 功能：将调用转交给 ThreadPosix::Create，不传入参数。
// 名称：CreateThread
// 地址：0x41bec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadWrapper::CreateThread(bool (*)(void*), void*, webrtc::ThreadPriority, char const*)
    */

void webrtc::ThreadWrapper::CreateThread(void)

{
  ThreadPosix::Create();
  return;
}
