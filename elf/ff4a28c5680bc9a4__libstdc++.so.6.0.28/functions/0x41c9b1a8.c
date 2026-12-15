// 功能：析构 bad_array_new_length 对象。
// 名称：~bad_array_new_length
// 地址：0x41c9b1a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_array_new_length::~bad_array_new_length() */

bad_array_new_length * __thiscall
std::bad_array_new_length::~bad_array_new_length(bad_array_new_length *this)

{
  *(undefined ***)this = &PTR__bad_array_new_length_41d63238;
  bad_alloc::~bad_alloc((bad_alloc *)this);
  return this;
}
