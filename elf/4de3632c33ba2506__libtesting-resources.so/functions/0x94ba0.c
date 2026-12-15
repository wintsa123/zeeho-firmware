// 功能：通过过程链接表转发对 testing::TestInfo::Run 的调用。
// 名称：Run
// 地址：0x94ba0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::Run(TestInfo *this)

{
  Run(this);
  return;
}
