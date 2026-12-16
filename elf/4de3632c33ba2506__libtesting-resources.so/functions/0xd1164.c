// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,testing::TestEventListener**,testing::TestEventListener**>
// 地址：0xd1164
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener** std::__copy_move_a<true, testing::TestEventListener**,
   testing::TestEventListener**>(testing::TestEventListener**, testing::TestEventListener**,
   testing::TestEventListener**) */

TestEventListener **
std::__copy_move_a<true,testing::TestEventListener**,testing::TestEventListener**>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  TestEventListener **ppTVar1;

  ppTVar1 = __copy_move<true,true,std::random_access_iterator_tag>::
            __copy_m<testing::TestEventListener*>(param_1,param_2,param_3);
  return ppTVar1;
}
