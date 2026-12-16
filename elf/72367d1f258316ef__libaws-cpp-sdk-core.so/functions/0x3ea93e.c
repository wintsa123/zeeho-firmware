// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x3ea93e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >, std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView>,
   std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> >,
   std::less<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   >, Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> >
   >::_Rb_tree_impl<std::less<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > >, true>::_Rb_tree_impl() */

_Rb_tree_impl<std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,true>
* __thiscall
std::
_Rb_tree<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>,std::_Select1st<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
::
_Rb_tree_impl<std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,true>
::_Rb_tree_impl(_Rb_tree_impl<std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,true>
                *this)

{
  Aws::Crt::
  StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  ::StlAllocator((StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
                  *)this);
  _Rb_tree_key_compare<std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
  ::_Rb_tree_key_compare
            ((_Rb_tree_key_compare<std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
              *)(this + 4));
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 8));
  return this;
}
