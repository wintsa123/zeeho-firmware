// 功能：通过过程链接表转发对 CarbitECSDK::SignalEvent::wait 的调用。
// 名称：wait
// 地址：0xe12b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::SignalEvent::wait(SignalEvent *this)

{
  wait(this);
  return;
}
