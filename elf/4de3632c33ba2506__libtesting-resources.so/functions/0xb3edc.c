// 功能：返回成功的单条测试总数（委托给 UnitTestImpl）。
// 名称：successful_test_count
// 地址：0xb3edc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::successful_test_count() const */

undefined4 __thiscall testing::UnitTest::successful_test_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::successful_test_count(this_00);
  return uVar1;
}
