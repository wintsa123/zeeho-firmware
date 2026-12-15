// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x319ac0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int
   const, std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::_Rb_tree_impl<std::less<int>, true>::_Rb_tree_impl() */

_Rb_tree_impl<std::less<int>,true> * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::_Rb_tree_impl<std::less<int>,true>::_Rb_tree_impl(_Rb_tree_impl<std::less<int>,true> *this)

{
  allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>>::allocator
            ((allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>> *)this);
  _Rb_tree_key_compare<std::less<int>>::_Rb_tree_key_compare
            ((_Rb_tree_key_compare<std::less<int>> *)this);
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  return this;
}
