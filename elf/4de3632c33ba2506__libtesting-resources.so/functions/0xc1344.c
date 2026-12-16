// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc1344
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::end() const */

undefined4 __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::end(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
      *this)

{
  undefined4 local_10;
  EditType *local_c;

  local_c = *(EditType **)(this + 4);
  __gnu_cxx::
  __normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::__normal_iterator((__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                       *)&local_10,&local_c);
  return local_10;
}
