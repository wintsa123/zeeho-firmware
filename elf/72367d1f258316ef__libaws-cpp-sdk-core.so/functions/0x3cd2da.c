// 功能：在红黑树节点上以 piecewise_construct 就地构造节点值 std::pair<std::string const, Aws::Config::Profile::SsoSession>（键类型 std::string）：按实参 std::piecewise_construct_t const&, std::tuple<std::string const&>, std::tuple<> 分别构造键与值，供 emplace/insert 使用。
// 名称：_M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x3cd2da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >
   >::_M_construct_node<std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>,
   std::tuple<> >(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >*, std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::
_M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  allocator *paVar1;
  pair *ppVar2;
  piecewise_construct_t *ppVar3;
  tuple *ptVar4;
  tuple *ptVar5;

  operator_new(0x88,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                                *)param_1);
  ppVar3 = forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar4 = forward<std::tuple<std::__cxx11::string_const&>>((type *)param_3);
  ptVar5 = forward<std::tuple<>>((type *)param_4);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            (paVar1,ppVar2,ppVar3,ptVar4,ptVar5);
  return;
}
