// 功能：析构 NavAudioSinkCallbacks 对象。
// 名称：~NavAudioSinkCallbacks
// 地址：0x5ba08
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* NavAudioSinkCallbacks::~NavAudioSinkCallbacks() */

NavAudioSinkCallbacks * __thiscall
NavAudioSinkCallbacks::~NavAudioSinkCallbacks(NavAudioSinkCallbacks *this)

{
  ~NavAudioSinkCallbacks(this);
  operator_delete(this);
  return this;
}
