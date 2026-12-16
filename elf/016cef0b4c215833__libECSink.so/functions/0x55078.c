// 功能：析构 IVideoSinkCallbacks 对象。
// 名称：~IVideoSinkCallbacks
// 地址：0x55078
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IVideoSinkCallbacks::~IVideoSinkCallbacks() */

IVideoSinkCallbacks * __thiscall
IVideoSinkCallbacks::~IVideoSinkCallbacks(IVideoSinkCallbacks *this)

{
  ~IVideoSinkCallbacks(this);
  operator_delete(this);
  return this;
}
