// 功能：析构 EventLooper 对象。
// 名称：~EventLooper
// 地址：0x13a24
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::EventLooper::~EventLooper() */

EventLooper * __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this);
  operator_delete(this,0x80);
  return this;
}
