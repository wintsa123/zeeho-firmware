// 功能：析构 bad_array_new_length 对象。
// 名称：~bad_array_new_length
// 地址：0x294e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_array_new_length::~bad_array_new_length() */

bad_array_new_length * __thiscall
std::bad_array_new_length::~bad_array_new_length(bad_array_new_length *this)

{
  *(undefined ***)this = &PTR__bad_array_new_length_00328b3c;
  bad_alloc::~bad_alloc((bad_alloc *)this);
  return this;
}
