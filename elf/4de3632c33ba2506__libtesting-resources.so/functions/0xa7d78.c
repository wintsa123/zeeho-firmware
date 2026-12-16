// 功能：统计运行且失败的测试套件数量。
// 名称：failed_test_suite_count
// 地址：0xa7d78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::failed_test_suite_count() const */

int __thiscall testing::internal::UnitTestImpl::failed_test_suite_count(UnitTestImpl *this)

{
  int iVar1;

  iVar1 = CountIf<std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>,bool(*)(testing::TestSuite_const*)>
                    ((vector *)(this + 0x68),FUN_000a61a8 + 1);
  return iVar1;
}
