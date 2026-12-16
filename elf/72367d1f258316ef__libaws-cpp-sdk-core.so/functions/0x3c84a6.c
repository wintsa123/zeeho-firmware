// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x3c84a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_Rb_tree_impl<std::less<int>, true>::_Rb_tree_impl(std::less<int>
   const&, std::allocator<std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >&&) */

_Rb_tree_impl<std::less<int>,true> * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_Rb_tree_impl<std::less<int>,true>::_Rb_tree_impl
          (_Rb_tree_impl<std::less<int>,true> *this,less *param_1,allocator *param_2)

{
  move<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>&>
            (param_2);
  allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::allocator((allocator *)this);
  _Rb_tree_key_compare<std::less<int>>::_Rb_tree_key_compare((less *)this);
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  return this;
}
