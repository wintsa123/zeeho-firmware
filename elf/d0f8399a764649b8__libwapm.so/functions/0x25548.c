// 功能：通过过程链接表转发对 webrtc::TraceImpl::~TraceImpl 的调用。
// 名称：~TraceImpl
// 地址：0x25548
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::TraceImpl::~TraceImpl(TraceImpl *this)

{
  ~TraceImpl(this);
  return;
}
