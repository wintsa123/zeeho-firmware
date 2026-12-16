// 功能：将调用转交给 seekableChanged。
// 名称：seekableChanged
// 地址：0x1526c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::seekableChanged(bool) */

void __thiscall playback::ClientPlayer::seekableChanged(ClientPlayer *this,bool param_1)

{
  seekableChanged((bool)((char)this + -4));
  return;
}
