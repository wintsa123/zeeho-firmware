// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
// 地址：0x9b6fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestInfo **
std::
__uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3,allocator *param_4)

{
  TestInfo **ppTVar1;

  ppTVar1 = __uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
