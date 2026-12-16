// 功能：将调用转交给 notify。
// 名称：notify
// 地址：0x14810
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to playback::ClientPlayer::notify(unsigned int, void*, int) */

void __thiscall
playback::ClientPlayer::notify(ClientPlayer *this,uint param_1,void *param_2,int param_3)

{
  notify(this + -8,param_1,param_2,param_3);
  return;
}
