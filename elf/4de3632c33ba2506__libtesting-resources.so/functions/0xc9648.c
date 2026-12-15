// 功能：__uninitialized_move_if_noexcept_a<TestPartResult*>：把区间包装为 move_iterator 后用 __uninitialized_copy_a 搬迁构造到目标内存。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
// 地址：0xc9648
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000c966c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult* std::__uninitialized_move_if_noexcept_a<testing::TestPartResult*,
   testing::TestPartResult*, std::allocator<testing::TestPartResult> >(testing::TestPartResult*,
   testing::TestPartResult*, testing::TestPartResult*, std::allocator<testing::TestPartResult>&) */

TestPartResult *
std::
__uninitialized_move_if_noexcept_a<testing::TestPartResult*,testing::TestPartResult*,std::allocator<testing::TestPartResult>>
          (TestPartResult *param_1,TestPartResult *param_2,TestPartResult *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  TestPartResult *pTVar2;

  __make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*,testing::TestPartResult>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
