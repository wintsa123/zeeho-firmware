// 功能：返回可报告测试数量（委托给 UnitTestImpl）。
// 名称：reportable_test_count
// 地址：0xb3f7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::reportable_test_count() const */

undefined4 __thiscall testing::UnitTest::reportable_test_count(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::reportable_test_count(this_00);
  return uVar1;
}
