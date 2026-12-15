// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::gtest_trace_stack 的调用。
// 名称：gtest_trace_stack
// 地址：0x95c14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::gtest_trace_stack(UnitTestImpl *this)

{
  gtest_trace_stack(this);
  return;
}
