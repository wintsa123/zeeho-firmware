// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xc6482
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType const*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >::base() const */

__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::base(__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
       *this)

{
  return this;
}
