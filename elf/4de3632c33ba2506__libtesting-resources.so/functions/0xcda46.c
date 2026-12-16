// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 testing::TestPartResult 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*,testing::TestPartResult>
// 地址：0xcda46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cda5a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestPartResult*
   std::__uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,
   testing::TestPartResult*, testing::TestPartResult>(std::move_iterator<testing::TestPartResult*>,
   std::move_iterator<testing::TestPartResult*>, testing::TestPartResult*,
   std::allocator<testing::TestPartResult>&) */

TestPartResult *
std::
__uninitialized_copy_a<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*,testing::TestPartResult>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestPartResult *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<testing::TestPartResult*>,testing::TestPartResult*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
