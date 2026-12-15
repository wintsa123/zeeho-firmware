// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0xcabe4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >::_S_relocate(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*, testing::internal::edit_distance::EditType*,
   std::allocator<testing::internal::edit_distance::EditType>&) */

undefined4
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_S_relocate(EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
