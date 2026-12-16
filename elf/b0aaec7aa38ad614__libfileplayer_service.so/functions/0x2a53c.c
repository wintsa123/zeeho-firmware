// 功能：构造 IFilePlayer 对象。
// 名称：IFilePlayer
// 地址：0x2a53c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayer::IFilePlayer() */

IFilePlayer * __thiscall spfileplayer::IFilePlayer::IFilePlayer(IFilePlayer *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x436e8;
  *(undefined4 *)(this + 4) = 0x43904;
  return this;
}
