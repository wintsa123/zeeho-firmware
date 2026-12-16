// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x9e6a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string > >::~unique_ptr()
    */

unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> * __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::~unique_ptr
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this)

{
  string **ppsVar1;
  default_delete<std::__cxx11::string> *this_00;
  type *ptVar2;

  ppsVar1 = (string **)
            __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::_M_ptr
                      ((__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
                        *)this);
  if (*ppsVar1 != (string *)0x0) {
    this_00 = (default_delete<std::__cxx11::string> *)get_deleter(this);
    ptVar2 = move<std::__cxx11::string*&>(ppsVar1);
    default_delete<std::__cxx11::string>::operator()(this_00,*(string **)ptVar2);
  }
  *ppsVar1 = (string *)0x0;
  return this;
}
