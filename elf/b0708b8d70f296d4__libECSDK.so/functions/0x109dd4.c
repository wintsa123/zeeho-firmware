// 功能：P2CService：检查 AudioStart。
// 名称：checkAudioStart
// 地址：0x109dd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::checkAudioStart(int) */

void __thiscall CarbitECSDK::P2CService::checkAudioStart(P2CService *this,int param_1)

{
  switch(param_1) {
  case 1:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x294] != (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStart:TTS, no stop before start");
    }
    DataMemoryBarrier(0x1b);
    this[0x294] = (P2CService)0x1;
    DataMemoryBarrier(0x1b);
    return;
  case 2:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x295] != (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStart:VR, no stop before start");
    }
    DataMemoryBarrier(0x1b);
    this[0x295] = (P2CService)0x1;
    DataMemoryBarrier(0x1b);
    return;
  case 3:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x296] != (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStart:Talkie, no stop before start");
    }
    DataMemoryBarrier(0x1b);
    this[0x296] = (P2CService)0x1;
    DataMemoryBarrier(0x1b);
    return;
  case 4:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x297] != (P2CService)0x0) {
      ecLog(1,4,"ERROR","[P2CService]checkAudioStart:Music, no stop before start");
    }
    DataMemoryBarrier(0x1b);
    this[0x297] = (P2CService)0x1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
