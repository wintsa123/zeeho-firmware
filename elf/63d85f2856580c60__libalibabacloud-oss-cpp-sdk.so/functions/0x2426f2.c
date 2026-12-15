// 功能：实现 _M_create_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>：初始化、分配或创建对象并建立所需关联；调用 std::tuple<long const&>, std::tuple<> >、std::tuple<long_const&>,std::tuple<>>、_M_get_node。
// 名称：_M_create_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
// 地址：0x2426f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<long const, long> >* std::_Rb_tree<long, std::pair<long const,
   long>, std::_Select1st<std::pair<long const, long> >, std::less<long>,
   std::allocator<std::pair<long const, long> > >::_M_create_node<std::piecewise_construct_t const&,
   std::tuple<long const&>, std::tuple<> >(std::piecewise_construct_t const&, std::tuple<long
   const&>&&, std::tuple<>&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_create_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
          (_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  _Rb_tree_node *p_Var1;
  piecewise_construct_t *ppVar2;
  tuple *ptVar3;
  tuple *ptVar4;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::piecewise_construct_t_const&>((type *)param_1);
  ptVar3 = forward<std::tuple<long_const&>>((type *)param_2);
  ptVar4 = forward<std::tuple<>>((type *)param_3);
  _M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
            (this,p_Var1,ppVar2,ptVar3,ptVar4);
  return p_Var1;
}
