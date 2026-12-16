// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xc139c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType const*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::operator*(__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
            *this)

{
  return *(undefined4 *)this;
}
