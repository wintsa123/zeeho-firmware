// 功能：将调用转交给 bufferingProgessChanged。
// 名称：bufferingProgessChanged
// 地址：0x152cc
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::bufferingProgessChanged(int) */

void __thiscall playback::ClientPlayer::bufferingProgessChanged(ClientPlayer *this,int param_1)

{
  bufferingProgessChanged((int)(this + -4));
  return;
}
