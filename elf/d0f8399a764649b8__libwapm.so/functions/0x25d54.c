// 功能：通过过程链接表转发对 webrtc::EventPosix::~EventPosix 的调用。
// 名称：~EventPosix
// 地址：0x25d54
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::EventPosix::~EventPosix(EventPosix *this)

{
  ~EventPosix(this);
  return;
}
