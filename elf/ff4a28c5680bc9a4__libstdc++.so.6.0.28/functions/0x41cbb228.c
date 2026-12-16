// 功能：析构 _State 对象。
// 名称：~_State
// 地址：0x41cbb228
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::thread::_State::~_State() */

_State * __thiscall std::thread::_State::~_State(_State *this)

{
  ~_State(this);
  operator_delete(this);
  return this;
}
