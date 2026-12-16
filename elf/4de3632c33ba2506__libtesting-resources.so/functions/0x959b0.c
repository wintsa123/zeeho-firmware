// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::failed_test_count 的调用。
// 名称：failed_test_count
// 地址：0x959b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::failed_test_count(UnitTestImpl *this)

{
  failed_test_count(this);
  return;
}
