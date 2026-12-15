// 功能：通过过程链接表转发对 testing::Test::Run 的调用。
// 名称：Run
// 地址：0x946a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::Test::Run(Test *this)

{
  Run(this);
  return;
}
