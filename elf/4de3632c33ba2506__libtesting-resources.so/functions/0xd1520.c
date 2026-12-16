// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<true,testing::TestSuite**,testing::TestSuite**>
// 地址：0xd1520
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::__copy_move_backward_a<true, testing::TestSuite**,
   testing::TestSuite**>(testing::TestSuite**, testing::TestSuite**, testing::TestSuite**) */

TestSuite **
std::__copy_move_backward_a<true,testing::TestSuite**,testing::TestSuite**>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = __copy_move_backward<true,true,std::random_access_iterator_tag>::
            __copy_move_b<testing::TestSuite*>(param_1,param_2,param_3);
  return ppTVar1;
}
