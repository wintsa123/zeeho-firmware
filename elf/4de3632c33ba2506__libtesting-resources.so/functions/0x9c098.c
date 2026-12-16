// 功能：通过过程链接表转发对 std::_Vector_base::_M_create_storage 的调用。
// 名称：_M_create_storage
// 地址：0x9c098
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
::_M_create_storage(_Vector_base<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                    *this,uint param_1)

{
  _M_create_storage(this,param_1);
  return;
}
