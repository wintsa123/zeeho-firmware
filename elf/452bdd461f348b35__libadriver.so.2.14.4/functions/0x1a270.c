// 功能：SpAudSysController：转换 ChannelIdx。
// 名称：convertChannelIdx
// 地址：0x1a270
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::convertChannelIdx(audio::audio_channel_idx_e) */

uint SpAudSysController::convertChannelIdx(uint param_1)

{
  uint uVar1;

  if (0x20 < param_1) {
    if (param_1 == 0xffff) {
      uVar1 = 0xffff;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  switch(param_1) {
  case 2:
  case 4:
  case 8:
  case 0x10:
  case 0x20:
    break;
  default:
    param_1 = 1;
  }
  return param_1;
}
