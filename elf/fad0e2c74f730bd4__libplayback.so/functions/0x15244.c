// 功能：将调用转交给 mediaAvailableChanged。
// 名称：mediaAvailableChanged
// 地址：0x15244
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   playback::ClientPlayer::mediaAvailableChanged(playback::SPPlayer::stream_type_e, int) */

void __thiscall playback::ClientPlayer::mediaAvailableChanged(ClientPlayer *this)

{
  mediaAvailableChanged(this + -4);
  return;
}
