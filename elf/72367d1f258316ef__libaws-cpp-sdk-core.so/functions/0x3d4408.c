// 功能：_Alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x3d4408
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   >* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string >
   >, std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   >, std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_Alloc_node::TEMPNAMEPLACEHOLDERVALUE(std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&) const */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_Alloc_node::operator()(_Alloc_node *this,pair *param_1)

{
  pair *ppVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  *this_00;

  this_00 = *(_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
              **)this;
  ppVar1 = forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     ((type *)param_1);
  p_Var2 = _M_create_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     (this_00,ppVar1);
  return p_Var2;
}
