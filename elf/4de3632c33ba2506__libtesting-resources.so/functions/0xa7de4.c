// 功能：调用 FUN_000a6100 并返回其结果。
// 名称：successful_test_count
// 地址：0xa7de4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::successful_test_count() const */

undefined4 __thiscall testing::internal::UnitTestImpl::successful_test_count(UnitTestImpl *this)

{
  undefined4 uVar1;

  uVar1 = FUN_000a6100(this + 0x68,TestSuite::successful_test_count,0);
  return uVar1;
}
