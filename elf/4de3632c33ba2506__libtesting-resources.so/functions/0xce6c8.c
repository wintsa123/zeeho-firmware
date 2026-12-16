// 功能：调用 __relocate_a 将 vector<testing::internal::edit_distance::EditType> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xce6c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >::_S_do_relocate(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&, std::integral_constant<bool, true>)
    */

EditType *
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_S_do_relocate(EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  EditType *pEVar1;

  pEVar1 = __relocate_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
