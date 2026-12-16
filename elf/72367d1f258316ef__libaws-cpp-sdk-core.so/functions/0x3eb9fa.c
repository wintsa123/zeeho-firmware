// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
// 地址：0x3eb9fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >*, std::default_delete<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > > > >::type& std::get<1u,
   std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >*,
   std::default_delete<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > >(std::tuple<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*,
   std::default_delete<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > >&) */

type * std::
       get<1u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                     ((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
