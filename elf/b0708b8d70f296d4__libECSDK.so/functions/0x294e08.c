// 功能：析构 bad_cast 对象。
// 名称：~bad_cast
// 地址：0x294e08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_cast::~bad_cast() */

bad_cast * __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
  operator_delete(this,4);
  return this;
}
