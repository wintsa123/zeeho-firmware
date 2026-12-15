// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xcaaa4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>
   >::deallocate(std::allocator<testing::internal::edit_distance::EditType>&,
   testing::internal::edit_distance::EditType*, unsigned int) */

void std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::deallocate
               (allocator *param_1,EditType *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::deallocate
            ((EditType *)param_1,(uint)param_2);
  return;
}
