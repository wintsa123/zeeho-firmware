// 功能：析构 EventLooper 对象。
// 名称：~EventLooper
// 地址：0x13a4a
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::EventLooper::~EventLooper() */

void __thiscall service_utils::EventLooper::~EventLooper(EventLooper *this)

{
  ~EventLooper(this + *(int *)(*(int *)this + -0x10));
  return;
}
