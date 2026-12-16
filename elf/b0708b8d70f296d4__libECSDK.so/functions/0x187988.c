// 功能：析构 SignalEvent 对象。
// 名称：~SignalEvent
// 地址：0x187988
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SignalEvent::~SignalEvent() */

SignalEvent * __thiscall CarbitECSDK::SignalEvent::~SignalEvent(SignalEvent *this)

{
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x18));
  return this;
}
