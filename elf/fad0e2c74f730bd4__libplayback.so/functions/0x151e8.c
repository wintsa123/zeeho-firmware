// 功能：将调用转交给 streamChanged。
// 名称：streamChanged
// 地址：0x151e8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::streamChanged(playback::SPPlayer::stream_type_e,
   int) */

void __thiscall playback::ClientPlayer::streamChanged(ClientPlayer *this)

{
  streamChanged(this + -4);
  return;
}
