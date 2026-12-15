// 功能：析构 bad_exception 对象。
// 名称：~bad_exception
// 地址：0x41c9ba44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_exception::~bad_exception() */

bad_exception * __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__bad_exception_41d63350;
  exception::~exception((exception *)this);
  return this;
}
