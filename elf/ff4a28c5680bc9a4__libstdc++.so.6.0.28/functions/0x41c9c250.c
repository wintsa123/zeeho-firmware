// 功能：析构 exception_ptr 对象。
// 名称：~exception_ptr
// 地址：0x41c9c250
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::~exception_ptr() */

exception_ptr * __thiscall std::__exception_ptr::exception_ptr::~exception_ptr(exception_ptr *this)

{
  _M_release(this);
  return this;
}
