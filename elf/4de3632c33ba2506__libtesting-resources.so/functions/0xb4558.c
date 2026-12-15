// 功能：调用 internal::UnitTestImpl::parameterized_test_registry 并返回其结果。
// 名称：parameterized_test_registry
// 地址：0xb4558
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::parameterized_test_registry() */

undefined4 __thiscall testing::UnitTest::parameterized_test_registry(UnitTest *this)

{
  undefined4 uVar1;

  uVar1 = internal::UnitTestImpl::parameterized_test_registry(*(UnitTestImpl **)(this + 0x24));
  return uVar1;
}
