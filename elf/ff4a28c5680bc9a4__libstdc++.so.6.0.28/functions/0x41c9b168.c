// 功能：析构 bad_array_length 对象。
// 名称：~bad_array_length
// 地址：0x41c9b168
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_array_length::~bad_array_length() */

bad_array_length * __thiscall std::bad_array_length::~bad_array_length(bad_array_length *this)

{
  *(undefined ***)this = &PTR__bad_array_length_41d63218;
  bad_alloc::~bad_alloc((bad_alloc *)this);
  return this;
}
