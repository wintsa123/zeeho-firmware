// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::Passed 的调用。
// 名称：Passed
// 地址：0x98f90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::Passed(UnitTestImpl *this)

{
  Passed(this);
  return;
}
