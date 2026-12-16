// 功能：将调用转交给 stateChanged。
// 名称：stateChanged
// 地址：0x152f4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::stateChanged(playback::SPPlayer::state_e) */

void __thiscall playback::ClientPlayer::stateChanged(ClientPlayer *this)

{
  stateChanged(this + -4);
  return;
}
