// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 testing::internal::edit_distance::EditType 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
// 地址：0xce70a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000ce71e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::__uninitialized_copy_a<std::move_iterator<testing::internal::edit_distance::EditType*>,
   testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType>(std::move_iterator<testing::internal::edit_distance::EditType*>,
   std::move_iterator<testing::internal::edit_distance::EditType*>,
   testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&) */

EditType *
std::
__uninitialized_copy_a<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EditType *pEVar1;

  pEVar1 = uninitialized_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
