// 功能：实现 _M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::…：处理相关业务逻辑；调用 std::tuple<std::__cxx11::string const&>, std::tuple<> >、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、operator_new、_M_get_Node_allocato…
// 名称：_M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x1d9a46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_construct_node<std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>,
   std::tuple<> >(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >*, std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&)
    */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::
_M_construct_node<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  allocator *paVar1;
  pair *ppVar2;
  piecewise_construct_t *ppVar3;
  tuple *ptVar4;
  tuple *ptVar5;

  operator_new(0x40,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)param_1);
  ppVar3 = forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar4 = forward<std::tuple<std::__cxx11::string_const&>>((type *)param_3);
  ptVar5 = forward<std::tuple<>>((type *)param_4);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            (paVar1,ppVar2,ppVar3,ptVar4,ptVar5);
  return;
}
