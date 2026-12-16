// 功能：AudioControlPrivate：读取 SPAudioChannel。
// 名称：getSPAudioChannel
// 地址：0x40d38
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getSPAudioChannel(AudioControl::AudioOutChannel) */

uint __thiscall AudioControlPrivate::getSPAudioChannel(undefined4 param_1,uint param_2)

{
  if (param_2 < 6) {
    return (uint)(byte)(&DAT_000610d8)[param_2];
  }
  return 0xffff;
}
