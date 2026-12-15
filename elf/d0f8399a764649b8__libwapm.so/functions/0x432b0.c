// 功能：析构 ThreadPosix 对象。
// 名称：~ThreadPosix
// 地址：0x432b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::~ThreadPosix() */

ThreadPosix * __thiscall webrtc::ThreadPosix::~ThreadPosix(ThreadPosix *this)

{
  ~ThreadPosix(this);
  operator_delete(this,0x88);
  return this;
}
