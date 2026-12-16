// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc12cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::operator[](unsigned int) const */

int __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::operator[](vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}
