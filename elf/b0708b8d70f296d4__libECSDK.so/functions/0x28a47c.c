// 功能：析构 range_error 对象。
// 名称：~range_error
// 地址：0x28a47c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~range_error() */

void __thiscall std::range_error::~range_error(range_error *this)

{
  ~range_error(this);
  delete(this);
  return;
}
