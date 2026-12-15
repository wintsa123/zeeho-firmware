// 功能：返回测试总数（委托给 UnitTestImpl::total_test_suite_count 的兼容旧接口）。
// 名称：total_test_case_count
// 地址：0xb3e9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::total_test_case_count() const */

undefined4 __thiscall testing::UnitTest::total_test_case_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::total_test_suite_count(this_00);
  return uVar1;
}
