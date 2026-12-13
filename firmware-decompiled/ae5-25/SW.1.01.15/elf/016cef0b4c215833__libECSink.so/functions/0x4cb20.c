// 功能：通过过程链接表转发对 IVideoSinkCallbacks::~IVideoSinkCallbacks 的调用。
// 名称：~IVideoSinkCallbacks
// 地址：0x4cb20
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall IVideoSinkCallbacks::~IVideoSinkCallbacks(IVideoSinkCallbacks *this)

{
  ~IVideoSinkCallbacks(this);
  return;
}
