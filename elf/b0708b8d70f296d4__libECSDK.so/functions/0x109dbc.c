// 功能：P2CService：读取 AudioType。
// 名称：getAudioType
// 地址：0x109dbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::getAudioType(int) */

undefined4 __thiscall CarbitECSDK::P2CService::getAudioType(P2CService *this,int param_1)

{
  if (param_1 - 1U < 4) {
    return *(undefined4 *)(&DAT_002aac30 + (param_1 - 1U) * 4);
  }
  return 4;
}
