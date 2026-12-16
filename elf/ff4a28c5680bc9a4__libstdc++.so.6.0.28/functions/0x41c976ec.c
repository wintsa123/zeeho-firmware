// 功能：通过过程链接表转发对 std::bad_cast::~bad_cast 的调用。
// 名称：~bad_cast
// 地址：0x41c976ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
  return;
}
