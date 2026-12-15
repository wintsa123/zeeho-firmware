// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x41d1a438
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,
   std::allocator<std::filesystem::__cxx11::_Dir>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  if (*(_Impl **)(this + 0x44) != (_Impl *)0x0) {
    filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x44),*(_Impl **)(this + 0x44));
  }
  if (*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
                      **)(this + 0x2c));
  }
  if (*(_Impl **)(this + 0x28) != (_Impl *)0x0) {
    filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x28),*(_Impl **)(this + 0x28));
  }
  if (*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 0x10) != this + 0x18) {
    operator_delete(*(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>,(__gnu_cxx::_Lock_policy)2>
                      **)(this + 0x10));
  }
  if (*(DIR **)(this + 0xc) != (DIR *)0x0) {
    closedir(*(DIR **)(this + 0xc));
  }
  return;
}
