// 功能：通过过程链接表转发对 testing::TestSuite::Run 的调用。
// 名称：Run
// 地址：0x9bde0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::Run(TestSuite *this)

{
  Run(this);
  return;
}
