// 功能：将调用转交给 readyToRun，不传入参数。
// 名称：readyToRun
// 地址：0x13aa8
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::EventLooper::readyToRun() */

void __thiscall service_utils::EventLooper::readyToRun(EventLooper *this)

{
  readyToRun();
  return;
}
