// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>：处理相关业务逻辑；调用 std::tuple<int&&>, std::tuple<> >、std::tuple<int&&>,std::tuple<>>、operator_new、_M_get_insert_unique_pos、operator_delete，操作全局量 LAB_0006efdc、LAB_0006efc2，根…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
// 地址：0x6ef3c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, std::__cxx11::string > > std::_Rb_tree<int,
   std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int const,
   std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<int&&>, std::tuple<> >(std::_Rb_tree_const_iterator<std::pair<int const,
   std::__cxx11::string > >, std::piecewise_construct_t const&, std::tuple<int&&>&&, std::tuple<>&&)
    */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
          (int param_1,_Rb_tree_node_base *param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  bool bVar7;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var2 = operator_new(0x2c);
  p_Var4 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var3 = (_Rb_tree_node_base *)0x0;
  iVar5 = *(int *)*param_4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x14) = p_Var2 + 0x1c;
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(int *)(p_Var2 + 0x10) = iVar5;
  p_Var2[0x1c] = (_Rb_tree_node_base)0x0;
  if (p_Var4 == param_2) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10), iVar5 <= *(int *)(p_Var3 + 0x10))) {
LAB_0006efdc:
      _M_get_insert_unique_pos((int *)&local_30);
      p_Var3 = local_30;
      param_2 = p_Stack_2c;
      if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
        param_2 = local_30;
        if (p_Var2 + 0x1c != *(_Rb_tree_node_base **)(p_Var2 + 0x14)) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var2 + 0x14));
        }
LAB_0006efc2:
        operator_delete(p_Var2);
        return param_2;
      }
      goto LAB_0006efee;
    }
LAB_0006f01a:
    bVar7 = p_Var4 == p_Var3;
joined_r0x0006f028:
    bVar1 = true;
    if (bVar7) goto LAB_0006f000;
    iVar5 = *(int *)(p_Var2 + 0x10);
    iVar6 = *(int *)(p_Var3 + 0x10);
    param_2 = p_Var3;
  }
  else {
    iVar6 = *(int *)(param_2 + 0x10);
    if (iVar5 < iVar6) {
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (iVar5 <= *(int *)(p_Var3 + 0x10)) goto LAB_0006efdc;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_0006f01a;
      }
      p_Var3 = param_2;
LAB_0006efee:
      bVar7 = p_Var4 == param_2 || p_Var3 != (_Rb_tree_node_base *)0x0;
      p_Var3 = param_2;
      goto joined_r0x0006f028;
    }
    if (iVar5 <= iVar6) goto LAB_0006efc2;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) goto LAB_0006efee;
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    if (*(int *)(p_Var3 + 0x10) <= iVar5) goto LAB_0006efdc;
    if (*(int *)(param_2 + 0xc) != 0) {
      bVar1 = true;
      goto LAB_0006f000;
    }
  }
  p_Var3 = param_2;
  bVar1 = iVar5 < iVar6;
LAB_0006f000:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var3,p_Var4);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
