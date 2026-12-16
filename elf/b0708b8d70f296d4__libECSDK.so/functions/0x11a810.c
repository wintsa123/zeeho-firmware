// 功能：ECContext：判断是否为 AppReported。
// 名称：isAppReported
// 地址：0x11a810
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isAppReported() */

bool __thiscall CarbitECSDK::ECContext::isAppReported(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x1a8] != (ECContext)0x0;
}
