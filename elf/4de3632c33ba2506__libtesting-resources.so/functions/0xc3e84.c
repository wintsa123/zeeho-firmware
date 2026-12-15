// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0xc3e84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
_M_ptr(__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
       *this)

{
  type *ptVar1;

  ptVar1 = get<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
                     ((tuple *)this);
  return *(undefined4 *)ptVar1;
}
