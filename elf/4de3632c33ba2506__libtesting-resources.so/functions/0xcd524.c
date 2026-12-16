// 功能：tuple：执行赋值操作。
// 名称：operator=
// 地址：0xcd524
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::string*, std::default_delete<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::tuple<std::__cxx11::string*,
   std::default_delete<std::__cxx11::string > >&&) */

tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> * __thiscall
std::tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::operator=
          (tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this,
          tuple *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>&>
                     (param_1);
  _Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::
  _M_assign<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
            ((_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *)this
             ,(_Tuple_impl *)ptVar1);
  return this;
}
