// 功能：构造 out_of_range 对象。
// 名称：out_of_range
// 地址：0x264c30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::out_of_range::out_of_range(std::__cxx11::string const&) */

out_of_range * __thiscall std::out_of_range::out_of_range(out_of_range *this,string *param_1)

{
  logic_error::logic_error((logic_error *)this,param_1);
  *(undefined ***)this = &PTR__out_of_range_00328c2c;
  return this;
}
