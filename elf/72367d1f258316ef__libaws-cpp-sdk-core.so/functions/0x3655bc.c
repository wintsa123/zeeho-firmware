// 功能：析构 EventStreamBuf 对象。
// 名称：~EventStreamBuf
// 地址：0x3655bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::~EventStreamBuf() */

EventStreamBuf * __thiscall Aws::Utils::Event::EventStreamBuf::~EventStreamBuf(EventStreamBuf *this)

{
  ~EventStreamBuf(this);
  operator_delete(this);
  return this;
}
