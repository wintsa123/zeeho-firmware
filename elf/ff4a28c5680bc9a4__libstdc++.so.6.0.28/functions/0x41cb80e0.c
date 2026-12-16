// 功能：析构 runtime_error 对象。
// 名称：~runtime_error
// 地址：0x41cb80e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~runtime_error() */

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  ~runtime_error(this);
  delete(this);
  return;
}
