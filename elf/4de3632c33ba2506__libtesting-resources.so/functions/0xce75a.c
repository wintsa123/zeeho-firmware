// 功能：交换两个值。
// 名称：swap<testing::internal::edit_distance::EditType>
// 地址：0xce75a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<testing::internal::edit_distance::EditType>
   >, std::is_move_constructible<testing::internal::edit_distance::EditType>,
   std::is_move_assignable<testing::internal::edit_distance::EditType> >::value, void>::type
   std::swap<testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType&,
   testing::internal::edit_distance::EditType&) */

void std::swap<testing::internal::edit_distance::EditType>(EditType *param_1,EditType *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<testing::internal::edit_distance::EditType&>(param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<testing::internal::edit_distance::EditType&>(param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<testing::internal::edit_distance::EditType&>((EditType *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
