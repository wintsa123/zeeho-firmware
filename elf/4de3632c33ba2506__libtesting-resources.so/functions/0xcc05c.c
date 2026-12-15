// 功能：把 vector<testing::TestInfo*> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
// 地址：0xcc05c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cc080 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::__uninitialized_move_if_noexcept_a<testing::TestInfo**,
   testing::TestInfo**, std::allocator<testing::TestInfo*> >(testing::TestInfo**,
   testing::TestInfo**, testing::TestInfo**, std::allocator<testing::TestInfo*>&) */

TestInfo **
std::
__uninitialized_move_if_noexcept_a<testing::TestInfo**,testing::TestInfo**,std::allocator<testing::TestInfo*>>
          (TestInfo **param_1,TestInfo **param_2,TestInfo **param_3,allocator *param_4)

{
  undefined4 uVar1;
  TestInfo **ppTVar2;

  __make_move_if_noexcept_iterator<testing::TestInfo*,std::move_iterator<testing::TestInfo**>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::TestInfo*,std::move_iterator<testing::TestInfo**>>
                    (param_2);
  ppTVar2 = __uninitialized_copy_a<std::move_iterator<testing::TestInfo**>,testing::TestInfo**,testing::TestInfo*>
                      (uVar1,uVar1,param_3,param_4);
  return ppTVar2;
}
