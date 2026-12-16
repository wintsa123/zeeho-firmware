// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,…：处理相关业务逻辑；调用 std::tuple<std::__cxx11::string const&>, std::tuple<> >、std::tuple<std::__cxx11::string_const&>,std::tuple<>>、operator_new、__cxx11::string::_M_…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0x3c788
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string*> >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string*>,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string*> > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string*> >,
   std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string*>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string*>>>
           *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node *p_Var2;
  int iVar3;
  int *piVar4;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *p_Stack_1c;

  p_Var2 = operator_new(0x2c);
  piVar4 = (int *)*param_4;
  *(_Rb_tree_node **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  iVar3 = *piVar4;
  __cxx11::string::_M_construct<char*>(p_Var2 + 0x10,iVar3,piVar4[1] + iVar3,0);
  *(undefined4 *)(p_Var2 + 0x28) = 0;
  _M_get_insert_hint_unique_pos(&local_20,param_1,param_2,p_Var2 + 0x10);
  if (p_Stack_1c != (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)_M_insert_node(param_1,local_20,p_Stack_1c,p_Var2);
    return p_Var1;
  }
  if (p_Var2 + 0x18 != *(_Rb_tree_node **)(p_Var2 + 0x10)) {
    operator_delete(*(_Rb_tree_node **)(p_Var2 + 0x10));
  }
  operator_delete(p_Var2);
  return local_20;
}
