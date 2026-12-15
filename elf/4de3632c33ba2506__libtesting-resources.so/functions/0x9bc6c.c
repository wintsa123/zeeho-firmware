// 功能：通过过程链接表转发对 testing::TestSuite::ShuffleTests 的调用。
// 名称：ShuffleTests
// 地址：0x9bc6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::ShuffleTests(TestSuite *this,Random *param_1)

{
  ShuffleTests(this,param_1);
  return;
}
