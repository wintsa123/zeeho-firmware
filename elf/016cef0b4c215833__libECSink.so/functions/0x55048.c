// 功能：析构 IVideoSinkCallbacks 对象。
// 名称：~IVideoSinkCallbacks
// 地址：0x55048
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IVideoSinkCallbacks::~IVideoSinkCallbacks() */

IVideoSinkCallbacks * __thiscall
IVideoSinkCallbacks::~IVideoSinkCallbacks(IVideoSinkCallbacks *this)

{
  *(undefined **)this = &DAT_00074800;
  return this;
}
