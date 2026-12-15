// 功能：析构 __array_type_info 对象。
// 名称：~__array_type_info
// 地址：0x41c9b0f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__array_type_info::~__array_type_info() */

__array_type_info * __thiscall
__cxxabiv1::__array_type_info::~__array_type_info(__array_type_info *this)

{
  ~__array_type_info(this);
  operator_delete(this,8);
  return this;
}
