// 功能：实现 _M_emplace_unique<std::pair<int,splus_pps::SubscriptionItem>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<int, splus_pps::SubscriptionItem> >、operator_new、std::__cxx11::string::string、FUN_00013550、std::_Rb_tree_decrement，操作全局量 LAB_00013798、LAB_000137b4，根据条件分…
// 名称：_M_emplace_unique<std::pair<int,splus_pps::SubscriptionItem>>
// 地址：0x13732
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, splus_pps::SubscriptionItem> >, bool>
   std::_Rb_tree<int, std::pair<int const, splus_pps::SubscriptionItem>,
   std::_Select1st<std::pair<int const, splus_pps::SubscriptionItem> >, std::less<int>,
   std::allocator<std::pair<int const, splus_pps::SubscriptionItem> >
   >::_M_emplace_unique<std::pair<int, splus_pps::SubscriptionItem> >(std::pair<int,
   splus_pps::SubscriptionItem>&&) */

pair_conflict *
std::
_Rb_tree<int,std::pair<int_const,splus_pps::SubscriptionItem>,std::_Select1st<std::pair<int_const,splus_pps::SubscriptionItem>>,std::less<int>,std::allocator<std::pair<int_const,splus_pps::SubscriptionItem>>>
::_M_emplace_unique<std::pair<int,splus_pps::SubscriptionItem>>(pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  int in_r1;
  undefined4 *in_r2;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  pair_conflict pVar6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;

  p_Var2 = operator_new(0x38);
  p_Var9 = (_Rb_tree_node_base *)(in_r1 + 4);
  *(undefined4 *)(p_Var2 + 0x10) = *in_r2;
  std::__cxx11::string::string((string *)(p_Var2 + 0x14),(string *)(in_r2 + 1));
  uVar3 = in_r2[7];
  *(undefined4 *)(p_Var2 + 0x30) = in_r2[8];
  *(undefined4 *)(p_Var2 + 0x2c) = uVar3;
  FUN_00013550();
  p_Var4 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(undefined4 *)(p_Var2 + 0x34) = in_r2[9];
  bVar1 = true;
  p_Var8 = p_Var9;
  while (p_Var5 = p_Var4, p_Var5 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *(int *)(p_Var2 + 0x10) < *(int *)(p_Var5 + 0x10);
    if (bVar1) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    }
    p_Var8 = p_Var5;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var8) {
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
      goto LAB_00013798;
    }
  }
  else {
    p_Var4 = p_Var8;
LAB_00013798:
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var4 + 0x10)) {
      splus_pps::SubscriptionItem::~SubscriptionItem((SubscriptionItem *)(p_Var2 + 0x14));
      operator_delete(p_Var2);
      pVar6 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var4;
      goto LAB_000137b4;
    }
  }
  if (p_Var9 == p_Var8) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var8 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var8,p_Var9);
  iVar7 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar7 + 1;
  pVar6 = (pair_conflict)0x1;
LAB_000137b4:
  param_1[4] = pVar6;
  return param_1;
}
