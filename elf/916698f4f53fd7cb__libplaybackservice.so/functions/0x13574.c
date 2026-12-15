// 功能：通过过程链接表转发对 playback::SwapPlayer::~SwapPlayer 的调用。
// 名称：~SwapPlayer
// 地址：0x13574
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall playback::SwapPlayer::~SwapPlayer(SwapPlayer *this)

{
  ~SwapPlayer(this);
  return;
}
