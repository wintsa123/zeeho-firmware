// 功能：返回表达式 *(int *)this == 0 的值。
// 名称：operator!
// 地址：0x41c9c290
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall std::__exception_ptr::exception_ptr::operator!(exception_ptr *this)

{
  return *(int *)this == 0;
}
