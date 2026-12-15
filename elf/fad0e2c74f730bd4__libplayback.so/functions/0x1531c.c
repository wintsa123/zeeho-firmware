// 功能：将调用转交给 volumeChanged。
// 名称：volumeChanged
// 地址：0x1531c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::volumeChanged(int) */

void __thiscall playback::ClientPlayer::volumeChanged(ClientPlayer *this,int param_1)

{
  volumeChanged((int)(this + -4));
  return;
}
