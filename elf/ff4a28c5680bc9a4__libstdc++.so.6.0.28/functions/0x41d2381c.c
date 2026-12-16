// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x41d2381c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,
   std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,
   (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
::_M_destroy(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  operator_delete(this);
  return;
}
