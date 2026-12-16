// 功能：将调用转交给 prepared。
// 名称：prepared
// 地址：0x15044
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::prepared() */

void __thiscall playback::ClientPlayer::prepared(ClientPlayer *this)

{
  prepared(this + -4);
  return;
}
