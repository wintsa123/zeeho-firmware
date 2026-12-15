// 功能：通过过程链接表转发对 webrtc::CriticalSectionWrapper::CreateCriticalSection 的调用。
// 名称：CreateCriticalSection
// 地址：0x25cb8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::CriticalSectionWrapper::CreateCriticalSection(void)

{
  CreateCriticalSection();
  return;
}
