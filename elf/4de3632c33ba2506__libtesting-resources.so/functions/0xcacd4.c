// 功能：iter_swap 对 EditType 迭代器区间：解引用两个迭代器并调用 swap<EditType> 交换两个元素值。
// 名称：iter_swap<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
// 地址：0xcacd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::iter_swap<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >
   >(__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >) */

void std::
     iter_swap<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
               (undefined4 param_1,undefined4 param_2)

{
  EditType *pEVar1;
  EditType *pEVar2;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = param_2;
  local_14[0] = param_1;
  pEVar1 = (EditType *)
           __gnu_cxx::
           __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
           ::operator*((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                        *)local_14);
  pEVar2 = (EditType *)
           __gnu_cxx::
           __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
           ::operator*((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                        *)&local_18);
  swap<testing::internal::edit_distance::EditType>(pEVar1,pEVar2);
  return;
}
