// 功能：析构 TracePosix 对象。
// 名称：~TracePosix
// 地址：0x4350c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::~TracePosix() */

TracePosix * __thiscall webrtc::TracePosix::~TracePosix(TracePosix *this)

{
  *(undefined ***)this = &PTR__TracePosix_0005bec0;
  TraceImpl::StopThread();
  TraceImpl::~TraceImpl((TraceImpl *)this);
  return this;
}
