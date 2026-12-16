// 功能：ECContext：判断是否为 MirrorRequestReconnect。
// 名称：isMirrorRequestReconnect
// 地址：0x11a84c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::isMirrorRequestReconnect() */

bool __thiscall CarbitECSDK::ECContext::isMirrorRequestReconnect(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x1ab] != (ECContext)0x0;
}
