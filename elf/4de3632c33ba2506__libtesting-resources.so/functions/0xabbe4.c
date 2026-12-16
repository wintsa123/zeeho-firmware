// 功能：遍历测试套件内 TestInfo，统计应运行且失败的测试数量。
// 名称：failed_test_count
// 地址：0xabbe4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::failed_test_count() const */

int __thiscall testing::TestSuite::failed_test_count(TestSuite *this)

{
  int iVar1;

  iVar1 = internal::
          CountIf<std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>,bool(*)(testing::TestInfo_const*)>
                    ((vector *)(this + 0x20),TestFailed);
  return iVar1;
}
