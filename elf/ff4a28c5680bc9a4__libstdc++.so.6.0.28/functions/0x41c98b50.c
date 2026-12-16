// 功能：通过过程链接表转发对 std::error_category::~error_category 的调用。
// 名称：~error_category
// 地址：0x41c98b50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::error_category::~error_category(error_category *this)

{
  ~error_category(this);
  return;
}
