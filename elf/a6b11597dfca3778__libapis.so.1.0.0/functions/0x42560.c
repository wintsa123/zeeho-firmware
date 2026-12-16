// 功能：对副音轨（second）执行静音开关切换的封装接口。
// 名称：muteBackEarphone
// 地址：0x42560
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::muteBackEarphone(bool) */

void AudioControl::muteBackEarphone(bool param_1)

{
  bool in_r1;

  AudioControlPrivate::muteAudio(*(AudioControlPrivate **)(param_1 + 8),"second",in_r1);
  return;
}
