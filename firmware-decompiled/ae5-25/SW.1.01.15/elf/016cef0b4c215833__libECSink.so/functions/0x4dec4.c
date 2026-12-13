// 功能：通过过程链接表转发对 VideoSinkCallbacks::~VideoSinkCallbacks 的调用。
// 名称：~VideoSinkCallbacks
// 地址：0x4dec4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall VideoSinkCallbacks::~VideoSinkCallbacks(VideoSinkCallbacks *this)

{
  ~VideoSinkCallbacks(this);
  return;
}
