// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::SuppressTestEventsIfInSubprocess 的调用。
// 名称：SuppressTestEventsIfInSubprocess
// 地址：0x97e14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::SuppressTestEventsIfInSubprocess(UnitTestImpl *this)

{
  SuppressTestEventsIfInSubprocess(this);
  return;
}
