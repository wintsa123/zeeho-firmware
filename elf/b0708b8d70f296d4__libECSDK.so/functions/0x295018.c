// 功能：析构 out_of_range 对象。
// 名称：~out_of_range
// 地址：0x295018
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::out_of_range::~out_of_range() */

out_of_range * __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  *(undefined ***)this = &PTR__out_of_range_00328c2c;
  logic_error::~logic_error((logic_error *)this);
  return this;
}
