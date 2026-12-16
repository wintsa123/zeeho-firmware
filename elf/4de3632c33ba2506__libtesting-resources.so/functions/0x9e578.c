// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x9e578
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::stringstream, std::default_delete<std::__cxx11::stringstream >
   >::~unique_ptr() */

unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>> * __thiscall
std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
~unique_ptr(unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
            *this)

{
  stringstream **ppsVar1;
  default_delete<std::__cxx11::stringstream> *this_00;
  type *ptVar2;

  ppsVar1 = (stringstream **)
            __uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
            ::_M_ptr((__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                      *)this);
  if (*ppsVar1 != (stringstream *)0x0) {
    this_00 = (default_delete<std::__cxx11::stringstream> *)get_deleter(this);
    ptVar2 = move<std::__cxx11::stringstream*&>(ppsVar1);
    default_delete<std::__cxx11::stringstream>::operator()(this_00,*(stringstream **)ptVar2);
  }
  *ppsVar1 = (stringstream *)0x0;
  return this;
}
