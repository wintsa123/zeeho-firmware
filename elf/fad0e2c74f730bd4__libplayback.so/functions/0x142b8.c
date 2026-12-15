// 功能：将调用转交给 aboutToFinish。
// 名称：aboutToFinish
// 地址：0x142b8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::aboutToFinish() */

void __thiscall playback::ClientPlayer::aboutToFinish(ClientPlayer *this)

{
  aboutToFinish(this + -4);
  return;
}
