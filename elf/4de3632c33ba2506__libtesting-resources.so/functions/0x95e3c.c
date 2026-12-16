// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
// 地址：0x95e3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestEventListener **
std::
__uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
          allocator *param_4)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __uninitialized_move_if_noexcept_a<testing::TestEventListener**,testing::TestEventListener**,std::allocator<testing::TestEventListener*>>
                      (param_1,param_2,param_3,param_4);
  return ppTVar1;
}
