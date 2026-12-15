// 功能：将调用转交给 subtitleChanged。
// 名称：subtitleChanged
// 地址：0x15118
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::subtitleChanged(char*, char, int) */

void __thiscall
playback::ClientPlayer::subtitleChanged(ClientPlayer *this,char *param_1,char param_2,int param_3)

{
  subtitleChanged((char *)(this + -4),(char)param_1,(int)param_2);
  return;
}
