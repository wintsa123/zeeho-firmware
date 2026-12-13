// 功能：通过过程链接表转发对 IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks 的调用。
// 名称：~IMediaAudioSinkCallbacks
// 地址：0x4c880
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall IMediaAudioSinkCallbacks::~IMediaAudioSinkCallbacks(IMediaAudioSinkCallbacks *this)

{
  ~IMediaAudioSinkCallbacks(this);
  return;
}
