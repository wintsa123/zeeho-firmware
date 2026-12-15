// 功能：Api_BtPhone：清除 AudioInfo。
// 名称：clearAudioInfo
// 地址：0x2fca8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::clearAudioInfo() */

void Api_BtPhone::clearAudioInfo(void)

{
  int in_r0;
  undefined4 in_r1;

  *(undefined4 *)(in_r0 + 0x4e0) = 0;
  *(undefined4 *)(in_r0 + 0x4e4) = 0;
  playingTimeUpdate(CONCAT44(in_r1,in_r0),0);
  return;
}
