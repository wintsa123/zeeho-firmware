// 功能：返回 ad-hoc 测试结果对象（委托给 UnitTestImpl）。
// 名称：ad_hoc_test_result
// 地址：0xb40ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::ad_hoc_test_result() const */

undefined4 __thiscall testing::UnitTest::ad_hoc_test_result(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::ad_hoc_test_result(this_00);
  return uVar1;
}
