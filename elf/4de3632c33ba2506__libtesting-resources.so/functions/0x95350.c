// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::listeners 的调用。
// 名称：listeners
// 地址：0x95350
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::listeners(UnitTestImpl *this)

{
  listeners(this);
  return;
}
