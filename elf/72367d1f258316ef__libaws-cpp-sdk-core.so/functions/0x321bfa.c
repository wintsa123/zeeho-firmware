// 功能：分配节点内存并在其中构造给定的 pair<std::string_const,long_long> 节点
// 名称：_M_create_node<std::__cxx11::string_const&,long_long&>
// 地址：0x321bfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, long long>,
   std::_Select1st<std::pair<std::__cxx11::string const, long long> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > >::_M_create_node<std::__cxx11::string const&, long long&>(std::__cxx11::string const&, long
   long&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::_M_create_node<std::__cxx11::string_const&,long_long&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
           *this,string *param_1,longlong *param_2)

{
  _Rb_tree_node *p_Var1;
  string *psVar2;
  longlong *plVar3;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_1);
  plVar3 = forward<long_long&>((type *)param_2);
  _M_construct_node<std::__cxx11::string_const&,long_long&>(this,p_Var1,psVar2,plVar3);
  return p_Var1;
}
