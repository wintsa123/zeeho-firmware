// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,testing::TestInfo**,testing::TestInfo**>
// 地址：0xd40e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__copy_move_a2<true, testing::TestInfo**,
   testing::TestInfo**>(testing::TestInfo**, testing::TestInfo**, testing::TestInfo**) */

TestInfo **
std::__copy_move_a2<true,testing::TestInfo**,testing::TestInfo**>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3)

{
  TestInfo **ppTVar1;
  TestInfo **ppTVar2;
  TestInfo **ppTVar3;
  TestInfo **local_1c;
  TestInfo **local_18;
  TestInfo **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppTVar1 = __niter_base<testing::TestInfo**>(param_1);
  ppTVar2 = __niter_base<testing::TestInfo**>(local_18);
  ppTVar3 = __niter_base<testing::TestInfo**>(local_1c);
  ppTVar1 = __copy_move_a<true,testing::TestInfo**,testing::TestInfo**>(ppTVar1,ppTVar2,ppTVar3);
  ppTVar1 = __niter_wrap<testing::TestInfo**>(&local_1c,ppTVar1);
  return ppTVar1;
}
