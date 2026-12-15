// 功能：对可平凡拷贝的 EditType 区间调用 std::copy 搬入未初始化目标并返回尾指针（源为 vector<EditType> 的 const_iterator）。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
// 地址：0xd4b82
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d4b94 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::internal::edit_distance::EditType*
   std::__uninitialized_copy<true>::__uninit_copy<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType
   const*, std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   testing::internal::edit_distance::EditType*>(__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType
   const*, std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType const*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   testing::internal::edit_distance::EditType*) */

EditType *
std::__uninitialized_copy<true>::
__uninit_copy<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EditType *pEVar1;

  pEVar1 = copy<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
