// 功能：析构 filesystem_error 对象。
// 名称：~filesystem_error
// 地址：0x41d35368
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::filesystem_error::~filesystem_error() */

filesystem_error * __thiscall
std::filesystem::filesystem_error::~filesystem_error(filesystem_error *this)

{
  ~filesystem_error(this);
  operator_delete(this,0x18);
  return this;
}
