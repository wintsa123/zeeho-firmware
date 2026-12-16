// 功能：ECContext：判断是否为 PhoneConnected。
// 名称：isPhoneConnected
// 地址：0x11a824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isPhoneConnected() */

bool __thiscall CarbitECSDK::ECContext::isPhoneConnected(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x1a9] != (ECContext)0x0;
}
