// 功能：通过过程链接表转发对 webrtc::CriticalSectionPosix::~CriticalSectionPosix 的调用。
// 名称：~CriticalSectionPosix
// 地址：0x25108
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::CriticalSectionPosix::~CriticalSectionPosix(CriticalSectionPosix *this)

{
  ~CriticalSectionPosix(this);
  return;
}
