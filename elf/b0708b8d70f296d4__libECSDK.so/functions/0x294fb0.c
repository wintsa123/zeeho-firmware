// 功能：析构 invalid_argument 对象。
// 名称：~invalid_argument
// 地址：0x294fb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::invalid_argument::~invalid_argument() */

invalid_argument * __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  *(undefined ***)this = &PTR__invalid_argument_00328c7c;
  logic_error::~logic_error((logic_error *)this);
  return this;
}
