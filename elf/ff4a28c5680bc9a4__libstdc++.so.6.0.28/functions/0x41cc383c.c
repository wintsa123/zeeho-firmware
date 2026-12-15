// 功能：构造 runtime_error 对象。
// 名称：runtime_error
// 地址：0x41cc383c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::runtime_error::runtime_error(std::__cxx11::string const&) */

runtime_error * __thiscall std::runtime_error::runtime_error(runtime_error *this,string *param_1)

{
  *(undefined ***)this = &PTR__runtime_error_41d63c20;
  __cow_string::__cow_string((__cow_string *)(this + 4),param_1);
  return this;
}
