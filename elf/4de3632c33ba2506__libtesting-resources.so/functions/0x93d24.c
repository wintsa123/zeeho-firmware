// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator+ 的调用。
// 名称：operator+
// 地址：0x93d24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::operator+(__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
            *this,int param_1)

{
  operator+(this,param_1);
  return;
}
