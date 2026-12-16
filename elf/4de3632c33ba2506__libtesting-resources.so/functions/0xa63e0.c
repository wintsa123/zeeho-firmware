// 功能：取得被忽略的参数化测试套件名称集合。
// 名称：GetIgnoredParameterizedTestSuites[abi:cxx11]
// 地址：0xa63e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetIgnoredParameterizedTestSuites[abi:cxx11]() */

undefined4 testing::internal::GetIgnoredParameterizedTestSuites_abi_cxx11_(void)

{
  UnitTest *this;
  UnitTestImpl *this_00;
  undefined4 uVar1;

  this = (UnitTest *)UnitTest::GetInstance();
  this_00 = (UnitTestImpl *)UnitTest::impl(this);
  uVar1 = UnitTestImpl::ignored_parameterized_test_suites_abi_cxx11_(this_00);
  return uVar1;
}
