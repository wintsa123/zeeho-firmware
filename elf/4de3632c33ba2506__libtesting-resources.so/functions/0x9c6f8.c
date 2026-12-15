// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,testing::TestInfo**,testing::TestInfo**>
// 地址：0x9c6f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TestInfo **
std::__copy_move_a2<true,testing::TestInfo**,testing::TestInfo**>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = __copy_move_a2<true,testing::TestInfo**,testing::TestInfo**>(param_1,param_2,param_3);
  return ppTVar1;
}
