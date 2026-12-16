// 功能：判断本次测试运行是否全部通过（委托给 UnitTestImpl::Passed）。
// 名称：Passed
// 地址：0xb4024
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::Passed() const */

undefined4 __thiscall testing::UnitTest::Passed(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::Passed(this_00);
  return uVar1;
}
