// 功能：通过过程链接表转发对 testing::TestSuite::Failed 的调用。
// 名称：Failed
// 地址：0x993b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::Failed(TestSuite *this)

{
  Failed(this);
  return;
}
