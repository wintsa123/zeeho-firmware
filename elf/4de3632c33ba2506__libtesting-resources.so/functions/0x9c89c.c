// 功能：通过过程链接表转发对 testing::TestSuite::set_should_run 的调用。
// 名称：set_should_run
// 地址：0x9c89c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestSuite::set_should_run(TestSuite *this,bool param_1)

{
  set_should_run(this,param_1);
  return;
}
