// 功能：实现 _M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>：处理相关业务逻辑；调用 std::tuple<long const&>, std::tuple<> >、std::tuple<long_const&>,std::tuple<>>、operator_new、_M_get_Node_allocator、_M_valptr。
// 名称：_M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
// 地址：0x244aa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long>
   >, std::less<long>, std::allocator<std::pair<long const, long> >
   >::_M_construct_node<std::piecewise_construct_t const&, std::tuple<long const&>, std::tuple<>
   >(std::_Rb_tree_node<std::pair<long const, long> >*, std::piecewise_construct_t const&,
   std::tuple<long const&>&&, std::tuple<>&&) */

void __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
          (_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  allocator *paVar1;
  pair *ppVar2;
  piecewise_construct_t *ppVar3;
  tuple *ptVar4;
  tuple *ptVar5;

  operator_new(0x18,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<long_const,long>>::_M_valptr
                             ((_Rb_tree_node<std::pair<long_const,long>> *)param_1);
  ppVar3 = forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar4 = forward<std::tuple<long_const&>>((type *)param_3);
  ptVar5 = forward<std::tuple<>>((type *)param_4);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<long_const,long>>>>::
  construct<std::pair<long_const,long>,std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
            (paVar1,ppVar2,ppVar3,ptVar4,ptVar5);
  return;
}
