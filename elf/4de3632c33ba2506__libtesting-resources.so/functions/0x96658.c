// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,testing::TestSuite**,testing::TestSuite*>
// 地址：0x96658
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestSuite **
std::
__uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,testing::TestSuite**,testing::TestSuite*>
          (void)

{
  TestSuite **ppTVar1;

  ppTVar1 = __uninitialized_copy_a<std::move_iterator<testing::TestSuite**>,testing::TestSuite**,testing::TestSuite*>
                      ();
  return ppTVar1;
}
