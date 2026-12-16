// 功能：实现 _M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<spdiscplayer::DPCallbackType, int> >、operator_new、std::_Rb_tree_decrement、operator_delete、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000387ee、LAB_000…
// 名称：_M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>
// 地址：0x387a0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<spdiscplayer::DPCallbackType const, int> >, bool>
   std::_Rb_tree<spdiscplayer::DPCallbackType, std::pair<spdiscplayer::DPCallbackType const, int>,
   std::_Select1st<std::pair<spdiscplayer::DPCallbackType const, int> >,
   std::less<spdiscplayer::DPCallbackType>, std::allocator<std::pair<spdiscplayer::DPCallbackType
   const, int> > >::_M_emplace_unique<std::pair<spdiscplayer::DPCallbackType, int>
   >(std::pair<spdiscplayer::DPCallbackType, int>&&) */

pair_conflict *
std::
_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
::_M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>(pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int *in_r2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  pair_conflict pVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;

  p_Var2 = operator_new(0x18);
  p_Var8 = (_Rb_tree_node_base *)(in_r1 + 4);
  iVar7 = *in_r2;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  *(int *)(p_Var2 + 0x14) = in_r2[1];
  bVar1 = true;
  *(int *)(p_Var2 + 0x10) = iVar7;
  p_Var6 = p_Var8;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = iVar7 < *(int *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var6 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var6) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      goto LAB_000387ee;
    }
  }
  else {
    p_Var3 = p_Var6;
LAB_000387ee:
    if (iVar7 <= *(int *)(p_Var3 + 0x10)) {
      operator_delete(p_Var2);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_00038802;
    }
  }
  if (p_Var8 == p_Var6) {
    bVar1 = true;
  }
  else if (iVar7 < *(int *)(p_Var6 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var6,p_Var8);
  iVar7 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar7 + 1;
  pVar5 = (pair_conflict)0x1;
LAB_00038802:
  param_1[4] = pVar5;
  return param_1;
}
