// 功能：析构 INavAudioSinkCallbacks 对象。
// 名称：~INavAudioSinkCallbacks
// 地址：0x5a13c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* INavAudioSinkCallbacks::~INavAudioSinkCallbacks() */

INavAudioSinkCallbacks * __thiscall
INavAudioSinkCallbacks::~INavAudioSinkCallbacks(INavAudioSinkCallbacks *this)

{
  ~INavAudioSinkCallbacks(this);
  operator_delete(this);
  return this;
}
