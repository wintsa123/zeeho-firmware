// 功能：通过过程链接表转发对 spfileplayer::FilePlayer::~FilePlayer 的调用。
// 名称：~FilePlayer
// 地址：0x23500
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall spfileplayer::FilePlayer::~FilePlayer(FilePlayer *this)

{
  ~FilePlayer(this);
  return;
}
