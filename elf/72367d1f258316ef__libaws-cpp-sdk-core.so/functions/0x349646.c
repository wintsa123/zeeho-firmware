// 功能：_Rb_tree<int,string>::_M_create_node(piecewise)：分配节点并在值区就地构造 pair<const int, string>。
// 名称：_M_create_node<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
// 地址：0x349646
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, std::__cxx11::string > >* std::_Rb_tree<int,
   std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int const,
   std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::_M_create_node<std::piecewise_construct_t const&, std::tuple<int
   const&>, std::tuple<> >(std::piecewise_construct_t const&, std::tuple<int const&>&&,
   std::tuple<>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::_M_create_node<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
          (_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  _Rb_tree_node *p_Var1;
  piecewise_construct_t *ppVar2;
  tuple *ptVar3;
  tuple *ptVar4;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::piecewise_construct_t_const&>((type *)param_1);
  ptVar3 = forward<std::tuple<int_const&>>((type *)param_2);
  ptVar4 = forward<std::tuple<>>((type *)param_3);
  _M_construct_node<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
            (this,p_Var1,ppVar2,ptVar3,ptVar4);
  return p_Var1;
}
