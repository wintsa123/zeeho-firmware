// 功能：析构 _Async_state_common 对象。
// 名称：~_Async_state_common
// 地址：0x41c9b06c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_Async_state_common::~_Async_state_common() */

_Async_state_common * __thiscall
std::__future_base::_Async_state_common::~_Async_state_common(_Async_state_common *this)

{
  ~_Async_state_common(this);
  operator_delete(this);
  return this;
}
