// 功能：通过过程链接表转发对 std::bad_typeid::~bad_typeid 的调用。
// 名称：~bad_typeid
// 地址：0x41c98080
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  ~bad_typeid(this);
  return;
}
