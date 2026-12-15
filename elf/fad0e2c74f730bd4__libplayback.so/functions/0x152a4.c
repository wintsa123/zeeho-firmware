// 功能：将调用转交给 error。
// 名称：error
// 地址：0x152a4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::error(int) */

void __thiscall playback::ClientPlayer::error(ClientPlayer *this,int param_1)

{
  error(this + -4,param_1);
  return;
}
