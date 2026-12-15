// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
// 地址：0x3eba12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >*, std::default_delete<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > > > >::type const& std::get<0u,
   std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >*,
   std::default_delete<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > >(std::tuple<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*,
   std::default_delete<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > > const&) */

type * std::
       get<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
