// 功能：SetupAudioPage：设置 音量。
// 名称：setVolume
// 地址：0x70a8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setVolume(int) */

void SetupAudioPage::setVolume(int param_1)

{
  uchar uVar1;

  uVar1 = AudioControl::getInstance();
  AudioControl::setMasterStepVolume(uVar1);
  return;
}
