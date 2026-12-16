// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<testing::TestSuite*>
// 地址：0x960ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestSuite **
std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
__copy_move_b<testing::TestSuite*>(TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = __copy_move_b<testing::TestSuite*>(param_1,param_2,param_3);
  return ppTVar1;
}
