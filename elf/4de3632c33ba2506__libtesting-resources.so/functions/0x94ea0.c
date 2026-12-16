// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<testing::TestEventListener*>
// 地址：0x94ea0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestEventListener **
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::TestEventListener*>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __copy_m<testing::TestEventListener*>(param_1,param_2,param_3);
  return ppTVar1;
}
