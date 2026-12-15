// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::current_test_info 的调用。
// 名称：current_test_info
// 地址：0x987bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::UnitTestImpl::current_test_info(UnitTestImpl *this)

{
  current_test_info(this);
  return;
}
