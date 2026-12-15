// 功能：ECContext：设置 MirrorLoop。
// 名称：setMirrorLoop
// 地址：0x11b6d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setMirrorLoop(bool) */

void __thiscall CarbitECSDK::ECContext::setMirrorLoop(ECContext *this,bool param_1)

{
  DataMemoryBarrier(0x1b);
  this[0x18a] = (ECContext)param_1;
  DataMemoryBarrier(0x1b);
  return;
}
