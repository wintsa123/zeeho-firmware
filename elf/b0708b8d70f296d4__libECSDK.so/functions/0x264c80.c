// 功能：构造 range_error 对象。
// 名称：range_error
// 地址：0x264c80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::range_error::range_error(std::__cxx11::string const&) */

range_error * __thiscall std::range_error::range_error(range_error *this,string *param_1)

{
  runtime_error::runtime_error((runtime_error *)this,param_1);
  *(undefined ***)this = &PTR__range_error_00328bf0;
  return this;
}
