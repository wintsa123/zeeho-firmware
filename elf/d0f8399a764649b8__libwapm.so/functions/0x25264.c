// 功能：通过过程链接表转发对 webrtc::RWLockPosix::~RWLockPosix 的调用。
// 名称：~RWLockPosix
// 地址：0x25264
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::RWLockPosix::~RWLockPosix(RWLockPosix *this)

{
  ~RWLockPosix(this);
  return;
}
