// 功能：_Alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x20c532
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::__cxx11::string >* std::_Rb_tree<std::__cxx11::string,
   std::__cxx11::string, std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string >
   >::_Alloc_node::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) const */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_Alloc_node::operator()(_Alloc_node *this,string *param_1)

{
  string *psVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *this_00;

  this_00 = *(_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
              **)this;
  psVar1 = forward<std::__cxx11::string_const&>((type *)param_1);
  p_Var2 = _M_create_node<std::__cxx11::string_const&>(this_00,psVar1);
  return p_Var2;
}
