// 功能：析构 RWLockPosix 对象。
// 名称：~RWLockPosix
// 地址：0x436d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockPosix::~RWLockPosix() */

RWLockPosix * __thiscall webrtc::RWLockPosix::~RWLockPosix(RWLockPosix *this)

{
  ~RWLockPosix(this);
  operator_delete(this,0x24);
  return this;
}
