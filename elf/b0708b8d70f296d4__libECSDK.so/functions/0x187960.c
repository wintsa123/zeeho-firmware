// 功能：构造 SignalEvent 对象。
// 名称：SignalEvent
// 地址：0x187960
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SignalEvent::SignalEvent() */

SignalEvent * __thiscall CarbitECSDK::SignalEvent::SignalEvent(SignalEvent *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x18));
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  return this;
}
