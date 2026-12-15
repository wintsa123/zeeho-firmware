// 功能：构造 overflow_error 对象。
// 名称：overflow_error
// 地址：0x264ca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::overflow_error::overflow_error(std::__cxx11::string const&) */

overflow_error * __thiscall
std::overflow_error::overflow_error(overflow_error *this,string *param_1)

{
  runtime_error::runtime_error((runtime_error *)this,param_1);
  *(undefined ***)this = &PTR__overflow_error_00328c54;
  return this;
}
