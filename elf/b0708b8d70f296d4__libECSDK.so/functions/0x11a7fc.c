// 功能：ECContext：读取 MirrorLoop。
// 名称：getMirrorLoop
// 地址：0x11a7fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getMirrorLoop() */

bool __thiscall CarbitECSDK::ECContext::getMirrorLoop(ECContext *this)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return this[0x18a] != (ECContext)0x0;
}
