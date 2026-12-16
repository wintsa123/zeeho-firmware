// 功能：__uninitialized_move_if_noexcept_a<EditType*>：把区间包装为 move_iterator，经 __uninitialized_copy_a 搬迁构造后返回尾指针。
// 名称：__uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
// 地址：0xcac22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cac46 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::__uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>
   >(testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&) */

EditType *
std::
__uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
          (EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  undefined4 uVar1;
  EditType *pEVar2;

  __make_move_if_noexcept_iterator<testing::internal::edit_distance::EditType,std::move_iterator<testing::internal::edit_distance::EditType*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<testing::internal::edit_distance::EditType,std::move_iterator<testing::internal::edit_distance::EditType*>>
                    (param_2);
  pEVar2 = __uninitialized_copy_a<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
                     (uVar1,uVar1,param_3,param_4);
  return pEVar2;
}
