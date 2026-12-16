// 功能：析构 CriticalSectionPosix 对象。
// 名称：~CriticalSectionPosix
// 地址：0x42ea8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionPosix::~CriticalSectionPosix() */

CriticalSectionPosix * __thiscall
webrtc::CriticalSectionPosix::~CriticalSectionPosix(CriticalSectionPosix *this)

{
  ~CriticalSectionPosix(this);
  operator_delete(this,0x1c);
  return this;
}
