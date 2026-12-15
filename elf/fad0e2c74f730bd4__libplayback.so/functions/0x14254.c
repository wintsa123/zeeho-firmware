// 功能：析构 ClientPlayer 对象。
// 名称：~ClientPlayer
// 地址：0x14254
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::~ClientPlayer() */

ClientPlayer * __thiscall playback::ClientPlayer::~ClientPlayer(ClientPlayer *this)

{
  *(undefined ***)this = &PTR_setUrl_00025dd0;
  *(undefined ***)(this + 4) = &PTR_durationChanged_00025e7c;
  *(undefined ***)(this + 8) = &PTR__ClientPlayer_00025ec8;
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  return this;
}
