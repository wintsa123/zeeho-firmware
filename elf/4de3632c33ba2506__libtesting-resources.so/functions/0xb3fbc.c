// 功能：返回计划运行的单条测试数量（委托给 UnitTestImpl）。
// 名称：test_to_run_count
// 地址：0xb3fbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::test_to_run_count() const */

undefined4 __thiscall testing::UnitTest::test_to_run_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::test_to_run_count(this_00);
  return uVar1;
}
