// 功能：通过过程链接表转发对 std::out_of_range::~out_of_range 的调用。
// 名称：~out_of_range
// 地址：0x41c974f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  ~out_of_range(this);
  return;
}
