// 功能：析构 overflow_error 对象。
// 名称：~overflow_error
// 地址：0x295108
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::overflow_error::~overflow_error() */

overflow_error * __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  *(undefined ***)this = &PTR__overflow_error_00328c54;
  runtime_error::~runtime_error((runtime_error *)this);
  return this;
}
