// 功能：构造 IDiscPlayer 对象。
// 名称：IDiscPlayer
// 地址：0x33ed4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayer::IDiscPlayer() */

IDiscPlayer * __thiscall spdiscplayer::IDiscPlayer::IDiscPlayer(IDiscPlayer *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x4fdb8;
  *(undefined4 *)(this + 4) = 0x5011c;
  return this;
}
