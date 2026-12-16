// 功能：构造 exception_ptr 对象。
// 名称：exception_ptr
// 地址：0x41c9c1f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::exception_ptr(void*) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,void *param_1)

{
  *(void **)this = param_1;
  _M_addref(this);
  return this;
}
