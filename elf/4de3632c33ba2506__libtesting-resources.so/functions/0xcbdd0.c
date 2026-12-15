// 功能：从 unique_ptr<const string> 的内部元组取出第二项删除器并返回其引用。
// 名称：_M_deleter
// 地址：0xcbdd0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
_M_deleter(__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
                     ((tuple *)this);
  return ptVar1;
}
