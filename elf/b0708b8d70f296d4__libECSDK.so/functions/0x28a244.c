// 功能：析构 length_error 对象。
// 名称：~length_error
// 地址：0x28a244
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
  ~length_error(this);
  delete(this);
  return;
}
