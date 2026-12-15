// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::skipped_test_count 的调用。
// 名称：skipped_test_count
// 地址：0x97250
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::skipped_test_count(UnitTestImpl *this)

{
  skipped_test_count(this);
  return;
}
