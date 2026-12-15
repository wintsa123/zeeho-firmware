// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 testing::TestProperty 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::TestProperty*>,testing::TestProperty*,testing::TestProperty>
// 地址：0xcf002
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cf016 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestProperty* std::__uninitialized_copy_a<std::move_iterator<testing::TestProperty*>,
   testing::TestProperty*, testing::TestProperty>(std::move_iterator<testing::TestProperty*>,
   std::move_iterator<testing::TestProperty*>, testing::TestProperty*,
   std::allocator<testing::TestProperty>&) */

TestProperty *
std::
__uninitialized_copy_a<std::move_iterator<testing::TestProperty*>,testing::TestProperty*,testing::TestProperty>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestProperty *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<testing::TestProperty*>,testing::TestProperty*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
