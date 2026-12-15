// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x41d1a3a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,
   (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
::_M_destroy(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  operator_delete(this);
  return;
}
