// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
// 地址：0xcaad8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::construct<testing::internal::edit_distance::EditType,
   testing::internal::edit_distance::EditType const&>(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType const&) */

void __thiscall
__gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::
construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
          (new_allocator<testing::internal::edit_distance::EditType> *this,EditType *param_1,
          EditType *param_2)

{
  EditType *pEVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  pEVar1 = std::forward<testing::internal::edit_distance::EditType_const&>((type *)param_2);
  uVar3 = *(undefined4 *)pEVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = uVar3;
  return;
}
