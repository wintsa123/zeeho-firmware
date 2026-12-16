// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::catch_exceptions 的调用。
// 名称：catch_exceptions
// 地址：0x986cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::catch_exceptions(UnitTestImpl *this)

{
  catch_exceptions(this);
  return;
}
