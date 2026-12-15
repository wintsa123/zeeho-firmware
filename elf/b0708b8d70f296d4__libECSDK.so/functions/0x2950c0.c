// 功能：析构 runtime_error 对象。
// 名称：~runtime_error
// 地址：0x2950c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::runtime_error::~runtime_error() */

runtime_error * __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  ~runtime_error(this);
  operator_delete(this);
  return this;
}
