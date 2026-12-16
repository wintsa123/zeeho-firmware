// 功能：通过过程链接表转发对 std::vector::_M_fill_initialize 的调用。
// 名称：_M_fill_initialize
// 地址：0x9adb4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
::_M_fill_initialize
          (vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
           *this,uint param_1,vector *param_2)

{
  _M_fill_initialize(this,param_1,param_2);
  return;
}
