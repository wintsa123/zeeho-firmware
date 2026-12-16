// 功能：析构 _Result_base 对象。
// 名称：~_Result_base
// 地址：0x41cb9f80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result_base::~_Result_base() */

_Result_base * __thiscall std::__future_base::_Result_base::~_Result_base(_Result_base *this)

{
  ~_Result_base(this);
  operator_delete(this);
  return this;
}
