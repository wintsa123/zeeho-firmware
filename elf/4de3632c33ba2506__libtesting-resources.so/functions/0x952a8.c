// 功能：通过过程链接表转发对 std::__uninitialized_fill_n::__uninit_fill_n 的调用。
// 名称：__uninit_fill_n<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
// 地址：0x952a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector * std::__uninitialized_fill_n<false>::
         __uninit_fill_n<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                   (vector *param_1,uint param_2,vector *param_3)

{
  vector *pvVar1;

  pvVar1 = __uninit_fill_n<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     (param_1,param_2,param_3);
  return pvVar1;
}
