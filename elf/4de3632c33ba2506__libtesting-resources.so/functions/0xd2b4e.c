// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<testing::TestSuite*>
// 地址：0xd2b4e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite** std::__copy_move_backward<true, true,
   std::random_access_iterator_tag>::__copy_move_b<testing::TestSuite*>(testing::TestSuite* const*,
   testing::TestSuite* const*, testing::TestSuite**) */

TestSuite **
std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
__copy_move_b<testing::TestSuite*>(TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  }
  return param_3 + -iVar1;
}
