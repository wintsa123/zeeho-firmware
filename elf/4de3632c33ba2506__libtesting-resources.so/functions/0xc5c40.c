// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
// 地址：0xc5c40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>
   >::construct<testing::internal::edit_distance::EditType,
   testing::internal::edit_distance::EditType
   const&>(std::allocator<testing::internal::edit_distance::EditType>&,
   testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType const&)
    */

void std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::
     construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
               (allocator *param_1,EditType *param_2,EditType *param_3)

{
  EditType *pEVar1;

  pEVar1 = forward<testing::internal::edit_distance::EditType_const&>((type *)param_3);
  __gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::
  construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
            ((new_allocator<testing::internal::edit_distance::EditType> *)param_1,param_2,pEVar1);
  return;
}
