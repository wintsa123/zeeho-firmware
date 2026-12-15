// 功能：构造 invalid_argument 对象。
// 名称：invalid_argument
// 地址：0x264be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::invalid_argument::invalid_argument(std::__cxx11::string const&) */

invalid_argument * __thiscall
std::invalid_argument::invalid_argument(invalid_argument *this,string *param_1)

{
  logic_error::logic_error((logic_error *)this,param_1);
  *(undefined ***)this = &PTR__invalid_argument_00328c7c;
  return this;
}
