// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<testing::TestSuite*>
// 地址：0x972f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestSuite **
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::TestSuite*>
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = __copy_m<testing::TestSuite*>(param_1,param_2,param_3);
  return ppTVar1;
}
