// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
// 地址：0xd52b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType* std::__copy_move_a2<false,
   __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType const*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   testing::internal::edit_distance::EditType*>(__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType
   const*, std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType const*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   testing::internal::edit_distance::EditType*) */

EditType *
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
          (undefined4 param_1,undefined4 param_2,EditType *param_3)

{
  EditType *pEVar1;
  EditType *pEVar2;
  EditType *pEVar3;
  EditType *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pEVar1 = __niter_base<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     ();
  pEVar2 = __niter_base<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     ();
  pEVar3 = __niter_base<testing::internal::edit_distance::EditType*>(local_1c);
  pEVar1 = __copy_move_a<false,testing::internal::edit_distance::EditType_const*,testing::internal::edit_distance::EditType*>
                     (pEVar1,pEVar2,pEVar3);
  pEVar1 = __niter_wrap<testing::internal::edit_distance::EditType*>(&local_1c,pEVar1);
  return pEVar1;
}
