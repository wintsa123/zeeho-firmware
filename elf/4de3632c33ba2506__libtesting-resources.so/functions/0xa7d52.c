// 功能：统计运行且通过的测试套件数量。
// 名称：successful_test_suite_count
// 地址：0xa7d52
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::successful_test_suite_count() const */

int __thiscall testing::internal::UnitTestImpl::successful_test_suite_count(UnitTestImpl *this)

{
  int iVar1;

  iVar1 = CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
                    ((vector *)(this + 0x68),FUN_000a617a + 1);
  return iVar1;
}
