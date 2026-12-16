// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x41d1a418
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,
   std::allocator<std::filesystem::__cxx11::_Dir>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  operator_delete(this,0x4c);
  return this;
}
