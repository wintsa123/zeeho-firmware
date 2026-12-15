// 功能：按索引返回可变测试套件（委托给 UnitTestImpl::GetMutableSuiteCase）。
// 名称：GetMutableTestSuite
// 地址：0xb40cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::GetMutableTestSuite(int) */

undefined4 __thiscall testing::UnitTest::GetMutableTestSuite(UnitTest *this,int param_1)

{
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::GetMutableSuiteCase(this_00,param_1);
  return uVar1;
}
